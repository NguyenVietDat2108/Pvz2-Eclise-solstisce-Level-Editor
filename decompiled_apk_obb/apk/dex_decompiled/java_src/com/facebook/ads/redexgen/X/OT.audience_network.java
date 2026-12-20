package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class OT extends android.widget.ImageView {
    public float A00;
    public final int A01;
    public final int A02;
    public final android.graphics.Bitmap A03;

    public <init>(com.facebook.ads.redexgen.X.Xo, int, int):void {
        // registers=5, insnsUnits=20, instructions=10, tries=0
        // field-ref: com.facebook.ads.redexgen.X.MT->A0P:com.facebook.ads.redexgen.X.MT
        // field-ref: com.facebook.ads.redexgen.X.OT->A03:android.graphics.Bitmap
        // field-ref: com.facebook.ads.redexgen.X.OT->A00:float
        // field-ref: com.facebook.ads.redexgen.X.OT->A01:int
        // field-ref: com.facebook.ads.redexgen.X.OT->A02:int
        // invoke: android.widget.ImageView.<init>(android.content.Context):void
        // invoke: com.facebook.ads.redexgen.X.MU.A01(com.facebook.ads.redexgen.X.MT):android.graphics.Bitmap
    }
    public final onDraw(android.graphics.Canvas):void {
        // registers=8, insnsUnits=99, instructions=49, tries=0
        // type-ref: android.graphics.Paint
        // type-ref: android.graphics.PorterDuffColorFilter
        // type-ref: android.graphics.Rect
        // type-ref: android.graphics.PorterDuffColorFilter
        // type-ref: android.graphics.Rect
        // type-ref: android.graphics.Rect
        // field-ref: com.facebook.ads.redexgen.X.OT->A01:int
        // field-ref: android.graphics.PorterDuff$Mode->SRC_IN:android.graphics.PorterDuff$Mode
        // field-ref: com.facebook.ads.redexgen.X.OT->A03:android.graphics.Bitmap
        // field-ref: com.facebook.ads.redexgen.X.OT->A02:int
        // field-ref: android.graphics.PorterDuff$Mode->SRC_ATOP:android.graphics.PorterDuff$Mode
        // field-ref: com.facebook.ads.redexgen.X.OT->A00:float
        // field-ref: com.facebook.ads.redexgen.X.OT->A03:android.graphics.Bitmap
        // field-ref: com.facebook.ads.redexgen.X.OT->A03:android.graphics.Bitmap
        // field-ref: com.facebook.ads.redexgen.X.OT->A00:float
        // field-ref: com.facebook.ads.redexgen.X.OT->A03:android.graphics.Bitmap
        // invoke: android.widget.ImageView.onDraw(android.graphics.Canvas):void
        // invoke: android.graphics.Paint.<init>(int):void
        // invoke: android.graphics.PorterDuffColorFilter.<init>(int, android.graphics.PorterDuff$Mode):void
        // invoke: android.graphics.Paint.setColorFilter(android.graphics.ColorFilter):android.graphics.ColorFilter
        // invoke: com.facebook.ads.redexgen.X.OT.getWidth():int
        // invoke: com.facebook.ads.redexgen.X.OT.getHeight():int
        // invoke: android.graphics.Rect.<init>(int, int, int, int):void
        // invoke: android.graphics.Canvas.drawBitmap(android.graphics.Bitmap, android.graphics.Rect, android.graphics.Rect, android.graphics.Paint):void
        // invoke: android.graphics.PorterDuffColorFilter.<init>(int, android.graphics.PorterDuff$Mode):void
        // invoke: android.graphics.Paint.setColorFilter(android.graphics.ColorFilter):android.graphics.ColorFilter
        // invoke: android.graphics.Bitmap.getWidth():int
        // invoke: android.graphics.Bitmap.getHeight():int
        // invoke: android.graphics.Rect.<init>(int, int, int, int):void
        // invoke: com.facebook.ads.redexgen.X.OT.getWidth():int
        // invoke: com.facebook.ads.redexgen.X.OT.getHeight():int
        // invoke: android.graphics.Rect.<init>(int, int, int, int):void
        // invoke: android.graphics.Canvas.drawBitmap(android.graphics.Bitmap, android.graphics.Rect, android.graphics.Rect, android.graphics.Paint):void
    }
    public setFillRatio(float):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.OT->A00:float
        // invoke: com.facebook.ads.redexgen.X.OT.postInvalidate():void
    }
}
