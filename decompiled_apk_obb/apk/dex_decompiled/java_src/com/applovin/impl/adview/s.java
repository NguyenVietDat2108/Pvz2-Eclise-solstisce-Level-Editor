package com.applovin.impl.adview;
// from classes.dex
public final class s extends com.applovin.impl.adview.j {
    private static final android.graphics.Paint c;
    private static final android.graphics.Paint d;

    static <clinit>():void {
        // registers=2, insnsUnits=16, instructions=8, tries=0
        // type-ref: android.graphics.Paint
        // type-ref: android.graphics.Paint
        // field-ref: com.applovin.impl.adview.s->c:android.graphics.Paint
        // field-ref: com.applovin.impl.adview.s->d:android.graphics.Paint
        // invoke: android.graphics.Paint.<init>(int):void
        // invoke: android.graphics.Paint.<init>(int):void
    }
    public <init>(android.content.Context):void {
        // registers=4, insnsUnits=23, instructions=11, tries=0
        // field-ref: com.applovin.impl.adview.s->c:android.graphics.Paint
        // field-ref: com.applovin.impl.adview.s->d:android.graphics.Paint
        // field-ref: android.graphics.Paint$Style->STROKE:android.graphics.Paint$Style
        // invoke: com.applovin.impl.adview.j.<init>(android.content.Context):void
        // invoke: android.graphics.Paint.setARGB(int, int, int, int):void
        // invoke: android.graphics.Paint.setColor(int):void
        // invoke: android.graphics.Paint.setStyle(android.graphics.Paint$Style):void
    }
    public a(int):void {
        // registers=3, insnsUnits=8, instructions=5, tries=0
        // invoke: com.applovin.impl.adview.s.setViewScale(float):void
    }
    protected getCenter():float {
        // registers=3, insnsUnits=8, instructions=5, tries=0
        // invoke: com.applovin.impl.adview.s.getSize():float
    }
    protected getCrossOffset():float {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.applovin.impl.adview.s->a:float
    }
    protected getStrokeWidth():float {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.applovin.impl.adview.s->a:float
    }
    public getStyle():com.applovin.impl.adview.j$a {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.j$a->b:com.applovin.impl.adview.j$a
    }
    protected onDraw(android.graphics.Canvas):void {
        // registers=11, insnsUnits=45, instructions=25, tries=0
        // field-ref: com.applovin.impl.adview.s->c:android.graphics.Paint
        // field-ref: com.applovin.impl.adview.s->d:android.graphics.Paint
        // invoke: com.applovin.impl.adview.j.onDraw(android.graphics.Canvas):void
        // invoke: com.applovin.impl.adview.s.getCenter():float
        // invoke: android.graphics.Canvas.drawCircle(float, float, float, android.graphics.Paint):void
        // invoke: com.applovin.impl.adview.s.getCrossOffset():float
        // invoke: com.applovin.impl.adview.s.getSize():float
        // invoke: com.applovin.impl.adview.s.getStrokeWidth():float
        // invoke: android.graphics.Paint.setStrokeWidth(float):void
        // invoke: android.graphics.Canvas.drawLine(float, float, float, float, android.graphics.Paint):void
        // invoke: android.graphics.Canvas.drawLine(float, float, float, float, android.graphics.Paint):void
    }
}
