package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class Nf extends android.view.ViewGroup {
    public static final int A01;
    public int A00;

    public static <clinit>():void {
        // registers=2, insnsUnits=9, instructions=6, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Lm->A00:float
        // field-ref: com.facebook.ads.redexgen.X.Nf->A01:int
    }
    public <init>(com.facebook.ads.redexgen.X.Xo):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // invoke: android.view.ViewGroup.<init>(android.content.Context):void
        // invoke: com.facebook.ads.redexgen.X.Nf.setMotionEventSplittingEnabled(boolean):void
    }
    public final onLayout(boolean, int, int, int, int):void {
        // registers=14, insnsUnits=54, instructions=30, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Nf->A00:int
        // field-ref: com.facebook.ads.redexgen.X.Nf->A01:int
        // invoke: com.facebook.ads.redexgen.X.Nf.getPaddingLeft():int
        // invoke: com.facebook.ads.redexgen.X.Nf.getPaddingTop():int
        // invoke: com.facebook.ads.redexgen.X.Nf.getChildCount():int
        // invoke: com.facebook.ads.redexgen.X.Nf.getChildAt(int):android.view.View
        // invoke: android.view.View.getMeasuredWidth():int
        // invoke: android.view.View.getMeasuredHeight():int
        // invoke: com.facebook.ads.redexgen.X.Nf.getPaddingLeft():int
        // invoke: android.view.View.layout(int, int, int, int):void
    }
    public final onMeasure(int, int):void {
        // registers=13, insnsUnits=110, instructions=62, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Nf->A01:int
        // field-ref: com.facebook.ads.redexgen.X.Nf->A01:int
        // field-ref: com.facebook.ads.redexgen.X.Nf->A00:int
        // field-ref: com.facebook.ads.redexgen.X.Nf->A00:int
        // field-ref: com.facebook.ads.redexgen.X.Nf->A01:int
        // invoke: android.view.View$MeasureSpec.getSize(int):int
        // invoke: com.facebook.ads.redexgen.X.Nf.getPaddingLeft():int
        // invoke: com.facebook.ads.redexgen.X.Nf.getPaddingRight():int
        // invoke: android.view.View$MeasureSpec.getSize(int):int
        // invoke: com.facebook.ads.redexgen.X.Nf.getPaddingTop():int
        // invoke: com.facebook.ads.redexgen.X.Nf.getPaddingBottom():int
        // invoke: com.facebook.ads.redexgen.X.Nf.getPaddingLeft():int
        // invoke: android.view.View$MeasureSpec.makeMeasureSpec(int, int):int
        // invoke: com.facebook.ads.redexgen.X.Nf.getChildCount():int
        // invoke: com.facebook.ads.redexgen.X.Nf.getChildCount():int
        // invoke: com.facebook.ads.redexgen.X.Nf.getChildAt(int):android.view.View
        // invoke: android.view.View$MeasureSpec.makeMeasureSpec(int, int):int
        // invoke: android.view.View.measure(int, int):void
        // invoke: android.view.View.getMeasuredWidth():int
        // invoke: android.view.View.getMeasuredHeight():int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: com.facebook.ads.redexgen.X.Nf.getPaddingLeft():int
        // invoke: com.facebook.ads.redexgen.X.Nf.setMeasuredDimension(int, int):void
    }
}
