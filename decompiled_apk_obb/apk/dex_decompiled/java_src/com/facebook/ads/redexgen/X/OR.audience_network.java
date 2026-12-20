package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public class OR extends android.widget.RelativeLayout {
    public static final int A04;
    public static final float[] A05;
    public boolean A00;
    public float[] A01;
    public final android.graphics.Path A02;
    public final android.graphics.RectF A03;

    public static <clinit>():void {
        // registers=4, insnsUnits=49, instructions=34, tries=0
        // type-ref: float[]
        // field-ref: com.facebook.ads.redexgen.X.Lm->A00:float
        // field-ref: com.facebook.ads.redexgen.X.OR->A04:int
        // field-ref: com.facebook.ads.redexgen.X.OR->A04:int
        // field-ref: com.facebook.ads.redexgen.X.OR->A05:float[]
    }
    public <init>(com.facebook.ads.redexgen.X.Xo):void {
        // registers=4, insnsUnits=39, instructions=19, tries=0
        // type-ref: android.graphics.Path
        // type-ref: android.graphics.RectF
        // field-ref: com.facebook.ads.redexgen.X.OR->A05:float[]
        // field-ref: com.facebook.ads.redexgen.X.OR->A01:float[]
        // field-ref: com.facebook.ads.redexgen.X.OR->A00:boolean
        // field-ref: com.facebook.ads.redexgen.X.OR->A02:android.graphics.Path
        // field-ref: com.facebook.ads.redexgen.X.OR->A03:android.graphics.RectF
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.widget.RelativeLayout.<init>(android.content.Context):void
        // invoke: android.graphics.Path.<init>():void
        // invoke: android.graphics.RectF.<init>():void
        // invoke: com.facebook.ads.redexgen.X.ML.A0M(android.view.View, int):void
        // invoke: com.facebook.ads.redexgen.X.OR.setLayerType(int, android.graphics.Paint):void
    }
    private getRadiiForCircularImage():float[] {
        // registers=6, insnsUnits=50, instructions=34, tries=0
        // type-ref: float[]
        // invoke: com.facebook.ads.redexgen.X.OR.getWidth():int
        // invoke: com.facebook.ads.redexgen.X.OR.getHeight():int
        // invoke: java.lang.Math.min(int, int):int
    }
    public final onDraw(android.graphics.Canvas):void {
        // registers=6, insnsUnits=50, instructions=25, tries=0
        // field-ref: com.facebook.ads.redexgen.X.OR->A03:android.graphics.RectF
        // field-ref: com.facebook.ads.redexgen.X.OR->A02:android.graphics.Path
        // field-ref: com.facebook.ads.redexgen.X.OR->A00:boolean
        // field-ref: com.facebook.ads.redexgen.X.OR->A02:android.graphics.Path
        // field-ref: com.facebook.ads.redexgen.X.OR->A03:android.graphics.RectF
        // field-ref: android.graphics.Path$Direction->CW:android.graphics.Path$Direction
        // field-ref: com.facebook.ads.redexgen.X.OR->A02:android.graphics.Path
        // field-ref: com.facebook.ads.redexgen.X.OR->A01:float[]
        // invoke: com.facebook.ads.redexgen.X.OR.getWidth():int
        // invoke: com.facebook.ads.redexgen.X.OR.getHeight():int
        // invoke: android.graphics.RectF.set(float, float, float, float):void
        // invoke: android.graphics.Path.reset():void
        // invoke: com.facebook.ads.redexgen.X.OR.getRadiiForCircularImage():float[]
        // invoke: android.graphics.Path.addRoundRect(android.graphics.RectF, float[], android.graphics.Path$Direction):void
        // invoke: android.graphics.Canvas.clipPath(android.graphics.Path):boolean
        // invoke: android.widget.RelativeLayout.onDraw(android.graphics.Canvas):void
    }
    public setFullCircleCorners(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.OR->A00:boolean
    }
    public setRadius(int):void {
        // registers=6, insnsUnits=44, instructions=32, tries=0
        // type-ref: float[]
        // field-ref: com.facebook.ads.redexgen.X.Lm->A00:float
        // field-ref: com.facebook.ads.redexgen.X.OR->A01:float[]
    }
    public setRadius(float[]):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.OR->A01:float[]
    }
}
