package com.applovin.impl.adview;
// from classes.dex
public final class y extends com.applovin.impl.adview.j {
    private static final android.graphics.Paint c;
    private static final android.graphics.Paint d;
    private static final android.graphics.Paint e;

    static <clinit>():void {
        // registers=2, insnsUnits=23, instructions=11, tries=0
        // type-ref: android.graphics.Paint
        // type-ref: android.graphics.Paint
        // type-ref: android.graphics.Paint
        // field-ref: com.applovin.impl.adview.y->c:android.graphics.Paint
        // field-ref: com.applovin.impl.adview.y->d:android.graphics.Paint
        // field-ref: com.applovin.impl.adview.y->e:android.graphics.Paint
        // invoke: android.graphics.Paint.<init>(int):void
        // invoke: android.graphics.Paint.<init>(int):void
        // invoke: android.graphics.Paint.<init>(int):void
    }
    public <init>(android.content.Context):void {
        // registers=4, insnsUnits=27, instructions=12, tries=0
        // field-ref: com.applovin.impl.adview.y->c:android.graphics.Paint
        // field-ref: com.applovin.impl.adview.y->d:android.graphics.Paint
        // field-ref: com.applovin.impl.adview.y->e:android.graphics.Paint
        // field-ref: android.graphics.Paint$Style->STROKE:android.graphics.Paint$Style
        // invoke: com.applovin.impl.adview.j.<init>(android.content.Context):void
        // invoke: android.graphics.Paint.setColor(int):void
        // invoke: android.graphics.Paint.setColor(int):void
        // invoke: android.graphics.Paint.setColor(int):void
        // invoke: android.graphics.Paint.setStyle(android.graphics.Paint$Style):void
    }
    protected getCenter():float {
        // registers=3, insnsUnits=8, instructions=5, tries=0
        // invoke: com.applovin.impl.adview.y.getSize():float
    }
    protected getCrossOffset():float {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.applovin.impl.adview.y->a:float
    }
    protected getInnerCircleOffset():float {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.applovin.impl.adview.y->a:float
    }
    protected getInnerCircleRadius():float {
        // registers=3, insnsUnits=10, instructions=6, tries=0
        // invoke: com.applovin.impl.adview.y.getCenter():float
        // invoke: com.applovin.impl.adview.y.getInnerCircleOffset():float
    }
    protected getStrokeWidth():float {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.applovin.impl.adview.y->a:float
    }
    public getStyle():com.applovin.impl.adview.j$a {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.j$a->a:com.applovin.impl.adview.j$a
    }
    protected onDraw(android.graphics.Canvas):void {
        // registers=11, insnsUnits=54, instructions=29, tries=0
        // field-ref: com.applovin.impl.adview.y->c:android.graphics.Paint
        // field-ref: com.applovin.impl.adview.y->d:android.graphics.Paint
        // field-ref: com.applovin.impl.adview.y->e:android.graphics.Paint
        // invoke: com.applovin.impl.adview.j.onDraw(android.graphics.Canvas):void
        // invoke: com.applovin.impl.adview.y.getCenter():float
        // invoke: android.graphics.Canvas.drawCircle(float, float, float, android.graphics.Paint):void
        // invoke: com.applovin.impl.adview.y.getInnerCircleRadius():float
        // invoke: android.graphics.Canvas.drawCircle(float, float, float, android.graphics.Paint):void
        // invoke: com.applovin.impl.adview.y.getCrossOffset():float
        // invoke: com.applovin.impl.adview.y.getSize():float
        // invoke: com.applovin.impl.adview.y.getStrokeWidth():float
        // invoke: android.graphics.Paint.setStrokeWidth(float):void
        // invoke: android.graphics.Canvas.drawLine(float, float, float, float, android.graphics.Paint):void
        // invoke: android.graphics.Canvas.drawLine(float, float, float, float, android.graphics.Paint):void
    }
}
