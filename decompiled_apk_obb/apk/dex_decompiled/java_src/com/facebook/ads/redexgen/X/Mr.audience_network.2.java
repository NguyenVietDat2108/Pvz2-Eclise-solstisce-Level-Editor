package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class Mr implements android.view.animation.Animation$AnimationListener {
    public final com.facebook.ads.redexgen.X.59 A00;
    public final com.facebook.ads.redexgen.X.TM A01;
    public final com.facebook.ads.redexgen.X.TM A02;

    public <init>(com.facebook.ads.redexgen.X.TM, com.facebook.ads.redexgen.X.TM, com.facebook.ads.redexgen.X.59):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Mr->A01:com.facebook.ads.redexgen.X.TM
        // field-ref: com.facebook.ads.redexgen.X.Mr->A02:com.facebook.ads.redexgen.X.TM
        // field-ref: com.facebook.ads.redexgen.X.Mr->A00:com.facebook.ads.redexgen.X.59
        // invoke: java.lang.Object.<init>():void
    }
    public final onAnimationEnd(android.view.animation.Animation):void {
        // registers=6, insnsUnits=27, instructions=12, tries=0
        // type-ref: android.os.Handler
        // type-ref: com.facebook.ads.redexgen.X.TP
        // field-ref: com.facebook.ads.redexgen.X.Mr->A01:com.facebook.ads.redexgen.X.TM
        // field-ref: com.facebook.ads.redexgen.X.Mr->A02:com.facebook.ads.redexgen.X.TM
        // invoke: com.facebook.ads.redexgen.X.TM.A0Q(com.facebook.ads.redexgen.X.TM, boolean):boolean
        // invoke: com.facebook.ads.redexgen.X.ML.A0H(android.view.View):void
        // invoke: android.os.Handler.<init>():void
        // invoke: com.facebook.ads.redexgen.X.TP.<init>(com.facebook.ads.redexgen.X.Mr):void
        // invoke: android.os.Handler.postDelayed(java.lang.Runnable, long):boolean
    }
    public final onAnimationRepeat(android.view.animation.Animation):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public final onAnimationStart(android.view.animation.Animation):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
}
