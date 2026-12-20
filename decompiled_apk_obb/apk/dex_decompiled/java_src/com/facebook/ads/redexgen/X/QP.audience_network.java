package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class QP implements android.animation.ValueAnimator$AnimatorUpdateListener {
    public final android.view.View A00;
    public final com.facebook.ads.redexgen.X.IU A01;

    public <init>(com.facebook.ads.redexgen.X.IU, android.view.View):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.QP->A01:com.facebook.ads.redexgen.X.IU
        // field-ref: com.facebook.ads.redexgen.X.QP->A00:android.view.View
        // invoke: java.lang.Object.<init>():void
    }
    public final onAnimationUpdate(android.animation.ValueAnimator):void {
        // registers=5, insnsUnits=24, instructions=12, tries=0
        // type-ref: java.lang.Integer
        // field-ref: com.facebook.ads.redexgen.X.QP->A00:android.view.View
        // field-ref: android.view.ViewGroup$LayoutParams->height:int
        // field-ref: com.facebook.ads.redexgen.X.QP->A00:android.view.View
        // invoke: android.animation.ValueAnimator.getAnimatedValue():java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: android.view.View.setLayoutParams(android.view.ViewGroup$LayoutParams):void
    }
}
