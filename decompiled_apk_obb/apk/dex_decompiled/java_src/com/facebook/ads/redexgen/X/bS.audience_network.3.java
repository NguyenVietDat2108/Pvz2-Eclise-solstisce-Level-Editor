package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public class bS extends com.facebook.ads.redexgen.X.5E implements com.facebook.ads.internal.api.NativeAdLayoutApi {
    public int A00;
    public int A01;
    public android.view.View A02;
    public com.facebook.ads.NativeAdLayout A03;

    public <init>():void {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.facebook.ads.redexgen.X.bS->A01:int
        // field-ref: com.facebook.ads.redexgen.X.bS->A00:int
        // invoke: com.facebook.ads.redexgen.X.5E.<init>():void
    }
    public final A02():void {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.facebook.ads.redexgen.X.bS->A03:com.facebook.ads.NativeAdLayout
        // field-ref: com.facebook.ads.redexgen.X.bS->A03:com.facebook.ads.NativeAdLayout
        // field-ref: com.facebook.ads.redexgen.X.bS->A02:android.view.View
        // field-ref: com.facebook.ads.redexgen.X.bS->A02:android.view.View
        // invoke: com.facebook.ads.redexgen.X.ML.A0T(android.view.ViewGroup):void
        // invoke: com.facebook.ads.NativeAdLayout.removeView(android.view.View):void
    }
    public final A03(com.facebook.ads.redexgen.X.NH):void {
        // registers=4, insnsUnits=24, instructions=11, tries=0
        // type-ref: android.view.ViewGroup$LayoutParams
        // field-ref: com.facebook.ads.redexgen.X.bS->A02:android.view.View
        // field-ref: com.facebook.ads.redexgen.X.bS->A03:com.facebook.ads.NativeAdLayout
        // field-ref: com.facebook.ads.redexgen.X.bS->A03:com.facebook.ads.NativeAdLayout
        // field-ref: com.facebook.ads.redexgen.X.bS->A02:android.view.View
        // invoke: android.view.ViewGroup$LayoutParams.<init>(int, int):void
        // invoke: com.facebook.ads.redexgen.X.NH.setLayoutParams(android.view.ViewGroup$LayoutParams):void
        // invoke: com.facebook.ads.redexgen.X.ML.A0T(android.view.ViewGroup):void
        // invoke: com.facebook.ads.NativeAdLayout.addView(android.view.View):void
    }
    public final getAdComponentViewApi():com.facebook.ads.internal.api.AdComponentViewApi {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public final initialize(com.facebook.ads.NativeAdLayout):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.bS->A03:com.facebook.ads.NativeAdLayout
    }
    public final onMeasure(int, int):void {
        // registers=5, insnsUnits=47, instructions=23, tries=0
        // field-ref: com.facebook.ads.redexgen.X.bS->A00:int
        // field-ref: com.facebook.ads.redexgen.X.bS->A03:com.facebook.ads.NativeAdLayout
        // field-ref: com.facebook.ads.redexgen.X.bS->A00:int
        // field-ref: com.facebook.ads.redexgen.X.bS->A03:com.facebook.ads.NativeAdLayout
        // field-ref: com.facebook.ads.redexgen.X.bS->A03:com.facebook.ads.NativeAdLayout
        // field-ref: com.facebook.ads.redexgen.X.bS->A01:int
        // field-ref: com.facebook.ads.redexgen.X.bS->A03:com.facebook.ads.NativeAdLayout
        // invoke: com.facebook.ads.redexgen.X.5E.onMeasure(int, int):void
        // invoke: com.facebook.ads.NativeAdLayout.getMeasuredWidth():int
        // invoke: com.facebook.ads.NativeAdLayout.getMeasuredHeight():int
        // invoke: com.facebook.ads.redexgen.X.5E.setMeasuredDimension(int, int):void
        // invoke: com.facebook.ads.NativeAdLayout.getMeasuredWidth():int
        // invoke: com.facebook.ads.NativeAdLayout.getMeasuredHeight():int
        // invoke: com.facebook.ads.redexgen.X.5E.setMeasuredDimension(int, int):void
    }
    public final setMaxWidth(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.bS->A00:int
    }
    public final setMinWidth(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.bS->A01:int
    }
}
