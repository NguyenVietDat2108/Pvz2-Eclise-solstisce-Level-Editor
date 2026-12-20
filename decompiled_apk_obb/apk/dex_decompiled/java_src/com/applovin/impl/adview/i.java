package com.applovin.impl.adview;
// from classes.dex
public class i extends android.webkit.WebView {
    private android.graphics.PointF a;

    public <init>(android.content.Context):void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // type-ref: android.graphics.PointF
        // field-ref: com.applovin.impl.adview.i->a:android.graphics.PointF
        // invoke: android.webkit.WebView.<init>(android.content.Context):void
        // invoke: android.graphics.PointF.<init>():void
    }
    public getAndClearLastClickLocation():android.graphics.PointF {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // type-ref: android.graphics.PointF
        // field-ref: com.applovin.impl.adview.i->a:android.graphics.PointF
        // field-ref: com.applovin.impl.adview.i->a:android.graphics.PointF
        // invoke: android.graphics.PointF.<init>():void
    }
    public onTouchEvent(android.view.MotionEvent):boolean {
        // registers=5, insnsUnits=20, instructions=10, tries=0
        // type-ref: android.graphics.PointF
        // field-ref: com.applovin.impl.adview.i->a:android.graphics.PointF
        // invoke: android.view.MotionEvent.getRawX():float
        // invoke: android.view.MotionEvent.getRawY():float
        // invoke: android.graphics.PointF.<init>(float, float):void
        // invoke: android.webkit.WebView.onTouchEvent(android.view.MotionEvent):boolean
    }
}
