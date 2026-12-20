package com.google.obf;
// SourceFile: IMASDK from classes2.dex
public final class a extends android.widget.FrameLayout {
    private float a;

    public <init>(android.content.Context):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: android.widget.FrameLayout.<init>(android.content.Context):void
    }
    public a(float):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.obf.a->a:float
        // field-ref: com.google.obf.a->a:float
        // invoke: com.google.obf.a.requestLayout():void
    }
    protected onMeasure(int, int):void {
        // registers=9, insnsUnits=69, instructions=39, tries=0
        // field-ref: com.google.obf.a->a:float
        // field-ref: com.google.obf.a->a:float
        // field-ref: com.google.obf.a->a:float
        // field-ref: com.google.obf.a->a:float
        // invoke: android.widget.FrameLayout.onMeasure(int, int):void
        // invoke: com.google.obf.a.getMeasuredWidth():int
        // invoke: com.google.obf.a.getMeasuredHeight():int
        // invoke: java.lang.Math.abs(float):float
        // invoke: android.view.View$MeasureSpec.makeMeasureSpec(int, int):int
        // invoke: android.view.View$MeasureSpec.makeMeasureSpec(int, int):int
        // invoke: android.widget.FrameLayout.onMeasure(int, int):void
    }
}
