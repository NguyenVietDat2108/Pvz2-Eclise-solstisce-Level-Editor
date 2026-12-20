package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public abstract class dC extends com.facebook.ads.redexgen.X.4H {
    public static final int A05;
    public com.facebook.ads.redexgen.X.17 A00;
    public final java.util.List A01;
    public final int A02;
    public final com.facebook.ads.redexgen.X.Xo A03;
    public final com.facebook.ads.redexgen.X.Qo A04;

    public static <clinit>():void {
        // registers=2, insnsUnits=9, instructions=6, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Lm->A00:float
        // field-ref: com.facebook.ads.redexgen.X.dC->A05:int
    }
    public <init>(com.facebook.ads.redexgen.X.1A, java.util.List, com.facebook.ads.redexgen.X.Xo):void {
        // registers=5, insnsUnits=21, instructions=10, tries=0
        // type-ref: com.facebook.ads.redexgen.X.dE
        // field-ref: com.facebook.ads.redexgen.X.dC->A04:com.facebook.ads.redexgen.X.Qo
        // field-ref: com.facebook.ads.redexgen.X.dC->A03:com.facebook.ads.redexgen.X.Xo
        // field-ref: com.facebook.ads.redexgen.X.dC->A02:int
        // field-ref: com.facebook.ads.redexgen.X.dC->A01:java.util.List
        // invoke: com.facebook.ads.redexgen.X.4H.<init>():void
        // invoke: com.facebook.ads.redexgen.X.dE.<init>(com.facebook.ads.redexgen.X.dC):void
        // invoke: com.facebook.ads.redexgen.X.1A.getChildSpacing():int
    }
    private A02(int):android.view.ViewGroup$MarginLayoutParams {
        // registers=6, insnsUnits=35, instructions=19, tries=0
        // type-ref: android.view.ViewGroup$MarginLayoutParams
        // field-ref: com.facebook.ads.redexgen.X.dC->A02:int
        // field-ref: com.facebook.ads.redexgen.X.dC->A01:java.util.List
        // field-ref: com.facebook.ads.redexgen.X.dC->A02:int
        // field-ref: com.facebook.ads.redexgen.X.dC->A02:int
        // invoke: android.view.ViewGroup$MarginLayoutParams.<init>(int, int):void
        // invoke: java.util.List.size():int
        // invoke: android.view.ViewGroup$MarginLayoutParams.setMargins(int, int, int, int):void
    }
    public static A03(com.facebook.ads.redexgen.X.dC):com.facebook.ads.redexgen.X.17 {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.dC->A00:com.facebook.ads.redexgen.X.17
    }
    public static A04(com.facebook.ads.redexgen.X.dC):com.facebook.ads.redexgen.X.Qo {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.dC->A04:com.facebook.ads.redexgen.X.Qo
    }
    public final A0D():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.dC->A01:java.util.List
        // invoke: java.util.List.size():int
    }
    public A0E(com.facebook.ads.redexgen.X.4l, int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.facebook.ads.redexgen.X.TS
        // invoke: com.facebook.ads.redexgen.X.dC.A0H(com.facebook.ads.redexgen.X.TS, int):void
    }
    public final A0F(android.widget.ImageView, int):void {
        // registers=7, insnsUnits=41, instructions=19, tries=0
        // type-ref: com.facebook.ads.redexgen.X.U1
        // type-ref: com.facebook.ads.redexgen.X.St
        // type-ref: com.facebook.ads.redexgen.X.dD
        // field-ref: com.facebook.ads.redexgen.X.dC->A01:java.util.List
        // field-ref: com.facebook.ads.redexgen.X.dC->A03:com.facebook.ads.redexgen.X.Xo
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.U1.A15():com.facebook.ads.redexgen.X.K4
        // invoke: com.facebook.ads.redexgen.X.St.<init>(android.widget.ImageView, com.facebook.ads.redexgen.X.Xo):void
        // invoke: com.facebook.ads.redexgen.X.St.A04():com.facebook.ads.redexgen.X.St
        // invoke: com.facebook.ads.redexgen.X.dD.<init>(com.facebook.ads.redexgen.X.dC, int, com.facebook.ads.redexgen.X.U1):void
        // invoke: com.facebook.ads.redexgen.X.St.A06(com.facebook.ads.redexgen.X.O9):com.facebook.ads.redexgen.X.St
        // invoke: com.facebook.ads.redexgen.X.K4.getUrl():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.St.A07(java.lang.String):void
    }
    public final A0G(com.facebook.ads.redexgen.X.17):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.dC->A00:com.facebook.ads.redexgen.X.17
    }
    public A0H(com.facebook.ads.redexgen.X.TS, int):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // invoke: com.facebook.ads.redexgen.X.TS.A0l():com.facebook.ads.internal.api.AdNativeComponentView
        // invoke: com.facebook.ads.redexgen.X.dC.A02(int):android.view.ViewGroup$MarginLayoutParams
        // invoke: com.facebook.ads.internal.api.AdNativeComponentView.setLayoutParams(android.view.ViewGroup$LayoutParams):void
    }
}
