package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class OS extends android.widget.LinearLayout {
    public static final int A06;
    public int A00;
    public final int A01;
    public final int A02;
    public final int A03;
    public final com.facebook.ads.redexgen.X.Xo A04;
    public final com.facebook.ads.redexgen.X.OT[] A05;

    public static <clinit>():void {
        // registers=2, insnsUnits=9, instructions=6, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Lm->A00:float
        // field-ref: com.facebook.ads.redexgen.X.OS->A06:int
    }
    public <init>(com.facebook.ads.redexgen.X.Xo, int, int, int, int):void {
        // registers=9, insnsUnits=48, instructions=24, tries=0
        // type-ref: com.facebook.ads.redexgen.X.OT[]
        // field-ref: com.facebook.ads.redexgen.X.OS->A06:int
        // field-ref: com.facebook.ads.redexgen.X.OS->A00:int
        // field-ref: com.facebook.ads.redexgen.X.OS->A04:com.facebook.ads.redexgen.X.Xo
        // field-ref: com.facebook.ads.redexgen.X.OS->A03:int
        // field-ref: com.facebook.ads.redexgen.X.OS->A01:int
        // field-ref: com.facebook.ads.redexgen.X.OS->A02:int
        // field-ref: com.facebook.ads.redexgen.X.OS->A05:com.facebook.ads.redexgen.X.OT[]
        // field-ref: com.facebook.ads.redexgen.X.OS->A05:com.facebook.ads.redexgen.X.OT[]
        // field-ref: com.facebook.ads.redexgen.X.OS->A05:com.facebook.ads.redexgen.X.OT[]
        // invoke: android.widget.LinearLayout.<init>(android.content.Context):void
        // invoke: com.facebook.ads.redexgen.X.OS.setOrientation(int):void
        // invoke: com.facebook.ads.redexgen.X.OS.A00():com.facebook.ads.redexgen.X.OT
        // invoke: com.facebook.ads.redexgen.X.OS.addView(android.view.View):void
        // invoke: com.facebook.ads.redexgen.X.OS.A01():void
    }
    private A00():com.facebook.ads.redexgen.X.OT {
        // registers=5, insnsUnits=26, instructions=12, tries=0
        // type-ref: com.facebook.ads.redexgen.X.OT
        // type-ref: android.widget.LinearLayout$LayoutParams
        // field-ref: com.facebook.ads.redexgen.X.OS->A04:com.facebook.ads.redexgen.X.Xo
        // field-ref: com.facebook.ads.redexgen.X.OS->A01:int
        // field-ref: com.facebook.ads.redexgen.X.OS->A02:int
        // field-ref: com.facebook.ads.redexgen.X.OS->A03:int
        // field-ref: android.widget.LinearLayout$LayoutParams->gravity:int
        // invoke: com.facebook.ads.redexgen.X.OT.<init>(com.facebook.ads.redexgen.X.Xo, int, int):void
        // invoke: android.widget.LinearLayout$LayoutParams.<init>(int, int):void
        // invoke: com.facebook.ads.redexgen.X.OT.setLayoutParams(android.view.ViewGroup$LayoutParams):void
    }
    private A01():void {
        // registers=4, insnsUnits=29, instructions=17, tries=0
        // type-ref: android.widget.LinearLayout$LayoutParams
        // field-ref: com.facebook.ads.redexgen.X.OS->A05:com.facebook.ads.redexgen.X.OT[]
        // field-ref: android.widget.LinearLayout$LayoutParams->leftMargin:int
        // field-ref: com.facebook.ads.redexgen.X.OS->A00:int
        // invoke: com.facebook.ads.redexgen.X.OT.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: com.facebook.ads.redexgen.X.OS.requestLayout():void
    }
    private A02(float):void {
        // registers=5, insnsUnits=32, instructions=19, tries=0
        // field-ref: com.facebook.ads.redexgen.X.OS->A05:com.facebook.ads.redexgen.X.OT[]
        // field-ref: com.facebook.ads.redexgen.X.OS->A05:com.facebook.ads.redexgen.X.OT[]
        // invoke: java.lang.Math.min(float, float):float
        // invoke: com.facebook.ads.redexgen.X.OT.setFillRatio(float):void
    }
    public setItemSpacing(int):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.OS->A00:int
        // invoke: com.facebook.ads.redexgen.X.OS.A01():void
    }
    public setRating(float):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.OS.A02(float):void
    }
}
