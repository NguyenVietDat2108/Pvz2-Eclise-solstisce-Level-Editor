package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class Pa extends android.widget.ImageView {
    public static byte[] A03;
    public static final int A04;
    public final android.graphics.Paint A00;
    public final com.facebook.ads.redexgen.X.PY A01;
    public final com.facebook.ads.redexgen.X.PZ A02;

    public static <clinit>():void {
        // registers=2, insnsUnits=12, instructions=7, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Lm->A00:float
        // field-ref: com.facebook.ads.redexgen.X.Pa->A04:int
        // invoke: com.facebook.ads.redexgen.X.Pa.A03():void
    }
    public <init>(com.facebook.ads.redexgen.X.Xo, com.facebook.ads.redexgen.X.PY, com.facebook.ads.redexgen.X.PZ):void {
        // registers=12, insnsUnits=110, instructions=55, tries=0
        // type-ref: android.graphics.Paint
        // type-ref: com.facebook.ads.redexgen.X.PX
        // type-ref: android.graphics.Matrix
        // field-ref: com.facebook.ads.redexgen.X.Pa->A01:com.facebook.ads.redexgen.X.PY
        // field-ref: com.facebook.ads.redexgen.X.Pa->A02:com.facebook.ads.redexgen.X.PZ
        // field-ref: com.facebook.ads.redexgen.X.Pa->A00:android.graphics.Paint
        // field-ref: com.facebook.ads.redexgen.X.Pa->A00:android.graphics.Paint
        // field-ref: com.facebook.ads.redexgen.X.Pa->A04:int
        // field-ref: com.facebook.ads.redexgen.X.Pa->A01:com.facebook.ads.redexgen.X.PY
        // field-ref: com.facebook.ads.redexgen.X.PY->A03:com.facebook.ads.redexgen.X.PY
        // field-ref: com.facebook.ads.redexgen.X.MT->A0Z:com.facebook.ads.redexgen.X.MT
        // invoke: android.widget.ImageView.<init>(android.content.Context):void
        // invoke: android.graphics.Paint.<init>():void
        // invoke: android.graphics.Paint.setColor(int):void
        // invoke: com.facebook.ads.redexgen.X.Pa.setColorFilter(int):void
        // invoke: com.facebook.ads.redexgen.X.Pa.setPadding(int, int, int, int):void
        // invoke: com.facebook.ads.redexgen.X.Pa.A02(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.Pa.setContentDescription(java.lang.CharSequence):void
        // invoke: com.facebook.ads.redexgen.X.MU.A01(com.facebook.ads.redexgen.X.MT):android.graphics.Bitmap
        // invoke: com.facebook.ads.redexgen.X.Pa.setImageBitmap(android.graphics.Bitmap):void
        // invoke: com.facebook.ads.redexgen.X.PX.<init>(com.facebook.ads.redexgen.X.Pa):void
        // invoke: com.facebook.ads.redexgen.X.Pa.setOnClickListener(android.view.View$OnClickListener):void
        // invoke: android.graphics.Matrix.<init>():void
        // invoke: android.graphics.Matrix.postRotate(float):boolean
        // invoke: android.graphics.Bitmap.getWidth():int
        // invoke: android.graphics.Bitmap.getHeight():int
        // invoke: android.graphics.Bitmap.createBitmap(android.graphics.Bitmap, int, int, int, int, android.graphics.Matrix, boolean):android.graphics.Bitmap
        // invoke: com.facebook.ads.redexgen.X.Pa.A02(int, int, int):java.lang.String
    }
    public static A00(com.facebook.ads.redexgen.X.Pa):com.facebook.ads.redexgen.X.PY {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Pa->A01:com.facebook.ads.redexgen.X.PY
    }
    public static A01(com.facebook.ads.redexgen.X.Pa):com.facebook.ads.redexgen.X.PZ {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Pa->A02:com.facebook.ads.redexgen.X.PZ
    }
    public static A02(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.Pa->A03:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A03():void {
        // registers=1, insnsUnits=25, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.Pa->A03:byte[]
    }
    public final onDraw(android.graphics.Canvas):void {
        // registers=6, insnsUnits=28, instructions=15, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Pa->A00:android.graphics.Paint
        // invoke: com.facebook.ads.redexgen.X.Pa.getWidth():int
        // invoke: com.facebook.ads.redexgen.X.Pa.getHeight():int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: android.graphics.Canvas.drawCircle(float, float, float, android.graphics.Paint):void
        // invoke: android.widget.ImageView.onDraw(android.graphics.Canvas):void
    }
}
