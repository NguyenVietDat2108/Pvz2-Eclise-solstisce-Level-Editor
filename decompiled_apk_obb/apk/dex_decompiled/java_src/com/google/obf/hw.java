package com.google.obf;
// SourceFile: IMASDK from classes2.dex
public class hw extends android.widget.FrameLayout {
    private final float a;
    private final android.widget.TextView b;

    public <init>(android.content.Context, com.google.obf.hy):void {
        // registers=5, insnsUnits=58, instructions=25, tries=0
        // type-ref: com.google.obf.hw$a
        // type-ref: android.widget.TextView
        // field-ref: android.util.DisplayMetrics->density:float
        // field-ref: com.google.obf.hw->a:float
        // field-ref: com.google.obf.hy->t:int
        // field-ref: com.google.obf.hw->b:android.widget.TextView
        // invoke: android.widget.FrameLayout.<init>(android.content.Context):void
        // invoke: com.google.obf.hw.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
        // invoke: com.google.obf.hw$a.<init>():void
        // invoke: com.google.obf.hw.setBackgroundDrawable(android.graphics.drawable.Drawable):void
        // invoke: com.google.obf.hw.a(int, float):int
        // invoke: com.google.obf.hw.setPadding(int, int, int, int):void
        // invoke: android.widget.TextView.<init>(android.content.Context):void
        // invoke: android.widget.TextView.setTextColor(int):void
        // invoke: android.widget.TextView.setIncludeFontPadding(boolean):void
        // invoke: android.widget.TextView.setGravity(int):void
        // invoke: com.google.obf.hw.addView(android.view.View):void
    }
    private a(int, float):int {
        // registers=3, insnsUnits=8, instructions=6, tries=0
    }
    public a(java.lang.String):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.obf.hw->b:android.widget.TextView
        // invoke: android.widget.TextView.setText(java.lang.CharSequence):void
    }
}
