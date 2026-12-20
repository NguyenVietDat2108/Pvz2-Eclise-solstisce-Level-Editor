package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class QV implements android.animation.ValueAnimator$AnimatorUpdateListener {
    public final android.view.View A00;
    public final com.facebook.ads.redexgen.X.IH A01;

    public <init>(com.facebook.ads.redexgen.X.IH, android.view.View):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.QV->A01:com.facebook.ads.redexgen.X.IH
        // field-ref: com.facebook.ads.redexgen.X.QV->A00:android.view.View
        // invoke: java.lang.Object.<init>():void
    }
    public final onAnimationUpdate(android.animation.ValueAnimator):void {
        // registers=4, insnsUnits=17, instructions=9, tries=0
        // type-ref: java.lang.Integer
        // field-ref: com.facebook.ads.redexgen.X.QV->A00:android.view.View
        // invoke: android.animation.ValueAnimator.getAnimatedValue():java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: android.view.View.setTranslationY(float):void
    }
}
