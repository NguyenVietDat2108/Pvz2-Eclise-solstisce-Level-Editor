package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class OJ extends android.view.View {
    public static byte[] A05;
    public float A00;
    public final float A01;
    public final android.graphics.Paint A02;
    public final android.graphics.Paint A03;
    public final android.graphics.RectF A04;

    public static <clinit>():void {
        // registers=0, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.OJ.A01():void
    }
    public <init>(com.facebook.ads.redexgen.X.Xo):void {
        // registers=5, insnsUnits=72, instructions=34, tries=0
        // type-ref: android.graphics.RectF
        // type-ref: android.graphics.Paint
        // type-ref: android.graphics.Paint
        // field-ref: android.util.DisplayMetrics->density:float
        // field-ref: com.facebook.ads.redexgen.X.OJ->A01:float
        // field-ref: com.facebook.ads.redexgen.X.OJ->A00:float
        // field-ref: com.facebook.ads.redexgen.X.OJ->A04:android.graphics.RectF
        // field-ref: com.facebook.ads.redexgen.X.OJ->A02:android.graphics.Paint
        // field-ref: com.facebook.ads.redexgen.X.OJ->A02:android.graphics.Paint
        // field-ref: android.graphics.Paint$Style->STROKE:android.graphics.Paint$Style
        // field-ref: com.facebook.ads.redexgen.X.OJ->A02:android.graphics.Paint
        // field-ref: com.facebook.ads.redexgen.X.OJ->A01:float
        // field-ref: com.facebook.ads.redexgen.X.OJ->A03:android.graphics.Paint
        // field-ref: com.facebook.ads.redexgen.X.OJ->A03:android.graphics.Paint
        // field-ref: android.graphics.Paint$Style->STROKE:android.graphics.Paint$Style
        // field-ref: com.facebook.ads.redexgen.X.OJ->A03:android.graphics.Paint
        // field-ref: com.facebook.ads.redexgen.X.OJ->A01:float
        // invoke: android.view.View.<init>(android.content.Context):void
        // invoke: android.content.res.Resources.getSystem():android.content.res.Resources
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
        // invoke: android.graphics.RectF.<init>():void
        // invoke: android.graphics.Paint.<init>(int):void
        // invoke: android.graphics.Paint.setStyle(android.graphics.Paint$Style):void
        // invoke: android.graphics.Paint.setStrokeWidth(float):void
        // invoke: android.graphics.Paint.<init>(int):void
        // invoke: android.graphics.Paint.setStyle(android.graphics.Paint$Style):void
        // invoke: android.graphics.Paint.setStrokeWidth(float):void
    }
    public static A00(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.OJ->A05:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A01():void {
        // registers=1, insnsUnits=18, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.OJ->A05:byte[]
    }
    public final A02(int, int):void {
        // registers=4, insnsUnits=11, instructions=5, tries=0
        // field-ref: com.facebook.ads.redexgen.X.OJ->A02:android.graphics.Paint
        // field-ref: com.facebook.ads.redexgen.X.OJ->A03:android.graphics.Paint
        // invoke: android.graphics.Paint.setColor(int):void
        // invoke: android.graphics.Paint.setColor(int):void
    }
    public getProgress():float {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.OJ->A00:float
    }
    public final onDraw(android.graphics.Canvas):void {
        // registers=10, insnsUnits=36, instructions=20, tries=0
        // field-ref: com.facebook.ads.redexgen.X.OJ->A04:android.graphics.RectF
        // field-ref: com.facebook.ads.redexgen.X.OJ->A02:android.graphics.Paint
        // field-ref: com.facebook.ads.redexgen.X.OJ->A00:float
        // field-ref: com.facebook.ads.redexgen.X.OJ->A04:android.graphics.RectF
        // field-ref: com.facebook.ads.redexgen.X.OJ->A03:android.graphics.Paint
        // invoke: android.view.View.onDraw(android.graphics.Canvas):void
        // invoke: android.graphics.Canvas.drawArc(android.graphics.RectF, float, float, boolean, android.graphics.Paint):void
        // invoke: android.graphics.Canvas.drawArc(android.graphics.RectF, float, float, boolean, android.graphics.Paint):void
    }
    public final onMeasure(int, int):void {
        // registers=11, insnsUnits=74, instructions=46, tries=0
        // field-ref: com.facebook.ads.redexgen.X.OJ->A04:android.graphics.RectF
        // field-ref: com.facebook.ads.redexgen.X.OJ->A01:float
        // field-ref: com.facebook.ads.redexgen.X.OJ->A01:float
        // field-ref: com.facebook.ads.redexgen.X.OJ->A01:float
        // field-ref: com.facebook.ads.redexgen.X.OJ->A01:float
        // invoke: com.facebook.ads.redexgen.X.OJ.getSuggestedMinimumHeight():int
        // invoke: com.facebook.ads.redexgen.X.OJ.getDefaultSize(int, int):int
        // invoke: com.facebook.ads.redexgen.X.OJ.getSuggestedMinimumWidth():int
        // invoke: com.facebook.ads.redexgen.X.OJ.getDefaultSize(int, int):int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: com.facebook.ads.redexgen.X.OJ.setMeasuredDimension(int, int):void
        // invoke: com.facebook.ads.redexgen.X.OJ.getPaddingLeft():int
        // invoke: com.facebook.ads.redexgen.X.OJ.getPaddingTop():int
        // invoke: com.facebook.ads.redexgen.X.OJ.getPaddingRight():int
        // invoke: com.facebook.ads.redexgen.X.OJ.getPaddingBottom():int
        // invoke: android.graphics.RectF.set(float, float, float, float):void
    }
    public setProgress(float):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.facebook.ads.redexgen.X.OJ->A00:float
        // invoke: java.lang.Math.min(float, float):float
        // invoke: com.facebook.ads.redexgen.X.OJ.postInvalidate():void
    }
    public setProgressWithAnimation(float):void {
        // registers=6, insnsUnits=36, instructions=18, tries=0
        // type-ref: float[]
        // type-ref: android.view.animation.LinearInterpolator
        // invoke: com.facebook.ads.redexgen.X.OJ.A00(int, int, int):java.lang.String
        // invoke: android.animation.ObjectAnimator.ofFloat(java.lang.Object, java.lang.String, float[]):android.animation.ObjectAnimator
        // invoke: android.animation.ObjectAnimator.setDuration(long):android.animation.ObjectAnimator
        // invoke: android.view.animation.LinearInterpolator.<init>():void
        // invoke: android.animation.ObjectAnimator.setInterpolator(android.animation.TimeInterpolator):void
        // invoke: android.animation.ObjectAnimator.start():void
    }
}
