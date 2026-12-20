package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class Rm extends com.facebook.ads.redexgen.X.4H {
    public final int A00;
    public final com.facebook.ads.redexgen.X.Xo A01;
    public final java.util.List A02;

    public <init>(com.facebook.ads.redexgen.X.Xo, java.util.List, int):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Rm->A02:java.util.List
        // field-ref: com.facebook.ads.redexgen.X.Rm->A00:int
        // field-ref: com.facebook.ads.redexgen.X.Rm->A01:com.facebook.ads.redexgen.X.Xo
        // invoke: com.facebook.ads.redexgen.X.4H.<init>():void
    }
    private final A01(android.view.ViewGroup, int):com.facebook.ads.redexgen.X.Rk {
        // registers=5, insnsUnits=13, instructions=6, tries=0
        // type-ref: com.facebook.ads.redexgen.X.Rl
        // type-ref: com.facebook.ads.redexgen.X.Rk
        // field-ref: com.facebook.ads.redexgen.X.Rm->A01:com.facebook.ads.redexgen.X.Xo
        // invoke: com.facebook.ads.redexgen.X.Rl.<init>(com.facebook.ads.redexgen.X.Xo):void
        // invoke: com.facebook.ads.redexgen.X.Rk.<init>(com.facebook.ads.redexgen.X.Rl):void
    }
    private final A02(com.facebook.ads.redexgen.X.Rk, int):void {
        // registers=8, insnsUnits=56, instructions=29, tries=0
        // type-ref: java.lang.String
        // type-ref: android.view.ViewGroup$MarginLayoutParams
        // field-ref: com.facebook.ads.redexgen.X.Rm->A02:java.util.List
        // field-ref: com.facebook.ads.redexgen.X.Rm->A00:int
        // field-ref: com.facebook.ads.redexgen.X.Rm->A00:int
        // field-ref: com.facebook.ads.redexgen.X.Rm->A00:int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: android.view.ViewGroup$MarginLayoutParams.<init>(int, int):void
        // invoke: com.facebook.ads.redexgen.X.Rm.A0D():int
        // invoke: android.view.ViewGroup$MarginLayoutParams.setMargins(int, int, int, int):void
        // invoke: com.facebook.ads.redexgen.X.Rk.A0l():com.facebook.ads.redexgen.X.Rl
        // invoke: com.facebook.ads.redexgen.X.Rl.setLayoutParams(android.view.ViewGroup$LayoutParams):void
        // invoke: com.facebook.ads.redexgen.X.Rk.A0l():com.facebook.ads.redexgen.X.Rl
        // invoke: com.facebook.ads.redexgen.X.Rl.A00(java.lang.String):void
    }
    public final A06(android.view.ViewGroup, int):com.facebook.ads.redexgen.X.4l {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: com.facebook.ads.redexgen.X.Rm.A01(android.view.ViewGroup, int):com.facebook.ads.redexgen.X.Rk
    }
    public final A0D():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Rm->A02:java.util.List
        // invoke: java.util.List.size():int
    }
    public final A0E(com.facebook.ads.redexgen.X.4l, int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.facebook.ads.redexgen.X.Rk
        // invoke: com.facebook.ads.redexgen.X.Rm.A02(com.facebook.ads.redexgen.X.Rk, int):void
    }
}
