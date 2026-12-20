package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class PS extends android.widget.RelativeLayout {
    public final android.graphics.Paint A00;
    public final android.graphics.RectF A01;

    public <init>(com.facebook.ads.redexgen.X.Xo, java.lang.String):void {
        // registers=6, insnsUnits=86, instructions=39, tries=0
        // type-ref: android.widget.TextView
        // type-ref: android.graphics.Paint
        // type-ref: android.graphics.RectF
        // field-ref: android.util.DisplayMetrics->density:float
        // field-ref: com.facebook.ads.redexgen.X.PS->A00:android.graphics.Paint
        // field-ref: com.facebook.ads.redexgen.X.PS->A00:android.graphics.Paint
        // field-ref: android.graphics.Paint$Style->FILL:android.graphics.Paint$Style
        // field-ref: com.facebook.ads.redexgen.X.PS->A00:android.graphics.Paint
        // field-ref: com.facebook.ads.redexgen.X.PS->A01:android.graphics.RectF
        // invoke: android.widget.RelativeLayout.<init>(android.content.Context):void
        // invoke: com.facebook.ads.redexgen.X.Xo.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
        // invoke: android.widget.TextView.<init>(android.content.Context):void
        // invoke: android.widget.TextView.setTextColor(int):void
        // invoke: android.widget.TextView.setTextSize(float):void
        // invoke: android.widget.TextView.setText(java.lang.CharSequence):void
        // invoke: android.graphics.Typeface.defaultFromStyle(int):android.graphics.Typeface
        // invoke: android.widget.TextView.setTypeface(android.graphics.Typeface):void
        // invoke: com.facebook.ads.redexgen.X.PS.setGravity(int):void
        // invoke: android.widget.TextView.setPadding(int, int, int, int):void
        // invoke: com.facebook.ads.redexgen.X.PS.addView(android.view.View):void
        // invoke: android.graphics.Paint.<init>():void
        // invoke: android.graphics.Paint.setStyle(android.graphics.Paint$Style):void
        // invoke: android.graphics.Paint.setColor(int):void
        // invoke: android.graphics.RectF.<init>():void
        // invoke: com.facebook.ads.redexgen.X.ML.A0M(android.view.View, int):void
    }
    public final onDraw(android.graphics.Canvas):void {
        // registers=7, insnsUnits=46, instructions=24, tries=0
        // field-ref: android.util.DisplayMetrics->density:float
        // field-ref: com.facebook.ads.redexgen.X.PS->A01:android.graphics.RectF
        // field-ref: com.facebook.ads.redexgen.X.PS->A01:android.graphics.RectF
        // field-ref: com.facebook.ads.redexgen.X.PS->A00:android.graphics.Paint
        // invoke: com.facebook.ads.redexgen.X.PS.getContext():android.content.Context
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
        // invoke: com.facebook.ads.redexgen.X.PS.getWidth():int
        // invoke: com.facebook.ads.redexgen.X.PS.getHeight():int
        // invoke: android.graphics.RectF.set(float, float, float, float):void
        // invoke: android.graphics.Canvas.drawRoundRect(android.graphics.RectF, float, float, android.graphics.Paint):void
        // invoke: android.widget.RelativeLayout.onDraw(android.graphics.Canvas):void
    }
}
