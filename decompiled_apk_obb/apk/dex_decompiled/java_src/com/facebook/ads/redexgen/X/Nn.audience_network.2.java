package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class Nn extends android.widget.ProgressBar {
    public static final int A02;
    public static final int A03;
    public android.graphics.Paint A00;
    public android.graphics.Rect A01;

    public static <clinit>():void {
        // registers=3, insnsUnits=22, instructions=12, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Nn->A02:int
        // field-ref: com.facebook.ads.redexgen.X.Nn->A03:int
        // invoke: android.graphics.Color.argb(int, int, int, int):int
        // invoke: android.graphics.Color.rgb(int, int, int):int
    }
    public <init>(com.facebook.ads.redexgen.X.Xo, android.util.AttributeSet, int):void {
        // registers=4, insnsUnits=7, instructions=3, tries=0
        // invoke: android.widget.ProgressBar.<init>(android.content.Context, android.util.AttributeSet, int):void
        // invoke: com.facebook.ads.redexgen.X.Nn.A01():void
    }
    private A00():android.graphics.drawable.Drawable {
        // registers=7, insnsUnits=33, instructions=17, tries=0
        // type-ref: android.graphics.drawable.ColorDrawable
        // type-ref: android.graphics.drawable.ColorDrawable
        // type-ref: android.graphics.drawable.ClipDrawable
        // type-ref: android.graphics.drawable.Drawable[]
        // type-ref: android.graphics.drawable.LayerDrawable
        // field-ref: com.facebook.ads.redexgen.X.Nn->A03:int
        // invoke: android.graphics.drawable.ColorDrawable.<init>(int):void
        // invoke: android.graphics.drawable.ColorDrawable.<init>(int):void
        // invoke: android.graphics.drawable.ClipDrawable.<init>(android.graphics.drawable.Drawable, int, int):void
        // invoke: android.graphics.drawable.LayerDrawable.<init>(android.graphics.drawable.Drawable[]):void
    }
    private A01():void {
        // registers=3, insnsUnits=45, instructions=20, tries=0
        // type-ref: android.graphics.Rect
        // type-ref: android.graphics.Paint
        // field-ref: com.facebook.ads.redexgen.X.Nn->A01:android.graphics.Rect
        // field-ref: com.facebook.ads.redexgen.X.Nn->A00:android.graphics.Paint
        // field-ref: com.facebook.ads.redexgen.X.Nn->A00:android.graphics.Paint
        // field-ref: android.graphics.Paint$Style->FILL:android.graphics.Paint$Style
        // field-ref: com.facebook.ads.redexgen.X.Nn->A00:android.graphics.Paint
        // field-ref: com.facebook.ads.redexgen.X.Nn->A02:int
        // invoke: com.facebook.ads.redexgen.X.Nn.setIndeterminate(boolean):void
        // invoke: com.facebook.ads.redexgen.X.Nn.setMax(int):void
        // invoke: com.facebook.ads.redexgen.X.Nn.A00():android.graphics.drawable.Drawable
        // invoke: com.facebook.ads.redexgen.X.Nn.setProgressDrawable(android.graphics.drawable.Drawable):void
        // invoke: android.graphics.Rect.<init>():void
        // invoke: android.graphics.Paint.<init>():void
        // invoke: android.graphics.Paint.setStyle(android.graphics.Paint$Style):void
        // invoke: android.graphics.Paint.setColor(int):void
    }
    public final onDraw(android.graphics.Canvas):void {
        // registers=4, insnsUnits=16, instructions=10, tries=1
        // field-ref: com.facebook.ads.redexgen.X.Nn->A01:android.graphics.Rect
        // field-ref: com.facebook.ads.redexgen.X.Nn->A00:android.graphics.Paint
        // invoke: android.graphics.Canvas.drawRect(android.graphics.Rect, android.graphics.Paint):void
        // invoke: android.widget.ProgressBar.onDraw(android.graphics.Canvas):void
    }
    public final onMeasure(int, int):void {
        // registers=7, insnsUnits=20, instructions=13, tries=1
        // field-ref: com.facebook.ads.redexgen.X.Nn->A01:android.graphics.Rect
        // invoke: android.widget.ProgressBar.onMeasure(int, int):void
        // invoke: com.facebook.ads.redexgen.X.Nn.getMeasuredWidth():int
        // invoke: android.graphics.Rect.set(int, int, int, int):void
    }
    public setProgress(int):void {
        // registers=3, insnsUnits=20, instructions=14, tries=1
        // invoke: java.lang.Math.max(int, int):int
        // invoke: android.widget.ProgressBar.setProgress(int):void
    }
}
