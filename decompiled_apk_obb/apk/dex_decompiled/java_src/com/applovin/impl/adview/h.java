package com.applovin.impl.adview;
// from classes.dex
public class h extends android.view.View {
    private static final int s;
    private static final int t;
    private static final int u;
    protected android.graphics.Paint a;
    protected android.graphics.Paint b;
    private android.graphics.Paint c;
    private android.graphics.Paint d;
    private android.graphics.RectF e;
    private float f;
    private int g;
    private int h;
    private int i;
    private int j;
    private int k;
    private float l;
    private int m;
    private java.lang.String n;
    private java.lang.String o;
    private float p;
    private java.lang.String q;
    private float r;
    private final float v;
    private final float w;
    private final float x;
    private final int y;

    static <clinit>():void {
        // registers=4, insnsUnits=25, instructions=13, tries=0
        // field-ref: com.applovin.impl.adview.h->s:int
        // field-ref: com.applovin.impl.adview.h->t:int
        // field-ref: com.applovin.impl.adview.h->u:int
        // invoke: android.graphics.Color.rgb(int, int, int):int
        // invoke: android.graphics.Color.rgb(int, int, int):int
        // invoke: android.graphics.Color.rgb(int, int, int):int
    }
    public <init>(android.content.Context):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.applovin.impl.adview.h.<init>(android.content.Context, android.util.AttributeSet):void
    }
    public <init>(android.content.Context, android.util.AttributeSet):void {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: com.applovin.impl.adview.h.<init>(android.content.Context, android.util.AttributeSet, int):void
    }
    public <init>(android.content.Context, android.util.AttributeSet, int):void {
        // registers=4, insnsUnits=77, instructions=38, tries=0
        // const-string: ""
        // type-ref: android.graphics.RectF
        // field-ref: com.applovin.impl.adview.h->e:android.graphics.RectF
        // field-ref: com.applovin.impl.adview.h->i:int
        // field-ref: com.applovin.impl.adview.h->n:java.lang.String
        // field-ref: com.applovin.impl.adview.h->o:java.lang.String
        // field-ref: com.applovin.impl.adview.h->q:java.lang.String
        // field-ref: com.applovin.impl.adview.h->w:float
        // field-ref: com.applovin.impl.adview.h->y:int
        // field-ref: com.applovin.impl.adview.h->v:float
        // field-ref: com.applovin.impl.adview.h->x:float
        // invoke: android.view.View.<init>(android.content.Context, android.util.AttributeSet, int):void
        // invoke: android.graphics.RectF.<init>():void
        // invoke: com.applovin.impl.adview.h.getResources():android.content.res.Resources
        // invoke: com.applovin.impl.adview.h$a.a(android.content.res.Resources, float):float
        // invoke: com.applovin.impl.adview.h.getResources():android.content.res.Resources
        // invoke: com.applovin.impl.adview.h$a.b(android.content.res.Resources, float):float
        // invoke: com.applovin.impl.adview.h.getResources():android.content.res.Resources
        // invoke: com.applovin.impl.adview.h$a.b(android.content.res.Resources, float):float
        // invoke: com.applovin.impl.adview.h.getResources():android.content.res.Resources
        // invoke: com.applovin.impl.adview.h$a.a(android.content.res.Resources, float):float
        // invoke: com.applovin.impl.adview.h.b():void
        // invoke: com.applovin.impl.adview.h.a():void
    }
    private a(int):int {
        // registers=5, insnsUnits=26, instructions=15, tries=0
        // field-ref: com.applovin.impl.adview.h->y:int
        // invoke: android.view.View$MeasureSpec.getMode(int):int
        // invoke: android.view.View$MeasureSpec.getSize(int):int
        // invoke: java.lang.Math.min(int, int):int
    }
    private getProgressAngle():float {
        // registers=3, insnsUnits=14, instructions=9, tries=0
        // field-ref: com.applovin.impl.adview.h->j:int
        // invoke: com.applovin.impl.adview.h.getProgress():int
    }
    protected a():void {
        // registers=4, insnsUnits=98, instructions=42, tries=0
        // type-ref: android.text.TextPaint
        // type-ref: android.text.TextPaint
        // type-ref: android.graphics.Paint
        // type-ref: android.graphics.Paint
        // field-ref: com.applovin.impl.adview.h->a:android.graphics.Paint
        // field-ref: com.applovin.impl.adview.h->g:int
        // field-ref: com.applovin.impl.adview.h->a:android.graphics.Paint
        // field-ref: com.applovin.impl.adview.h->f:float
        // field-ref: com.applovin.impl.adview.h->a:android.graphics.Paint
        // field-ref: com.applovin.impl.adview.h->b:android.graphics.Paint
        // field-ref: com.applovin.impl.adview.h->h:int
        // field-ref: com.applovin.impl.adview.h->b:android.graphics.Paint
        // field-ref: com.applovin.impl.adview.h->p:float
        // field-ref: com.applovin.impl.adview.h->b:android.graphics.Paint
        // field-ref: com.applovin.impl.adview.h->c:android.graphics.Paint
        // field-ref: com.applovin.impl.adview.h->k:int
        // field-ref: com.applovin.impl.adview.h->c:android.graphics.Paint
        // field-ref: android.graphics.Paint$Style->STROKE:android.graphics.Paint$Style
        // field-ref: com.applovin.impl.adview.h->c:android.graphics.Paint
        // field-ref: com.applovin.impl.adview.h->c:android.graphics.Paint
        // field-ref: com.applovin.impl.adview.h->l:float
        // field-ref: com.applovin.impl.adview.h->d:android.graphics.Paint
        // field-ref: com.applovin.impl.adview.h->m:int
        // field-ref: com.applovin.impl.adview.h->d:android.graphics.Paint
        // invoke: android.text.TextPaint.<init>():void
        // invoke: android.graphics.Paint.setColor(int):void
        // invoke: android.graphics.Paint.setTextSize(float):void
        // invoke: android.graphics.Paint.setAntiAlias(boolean):void
        // invoke: android.text.TextPaint.<init>():void
        // invoke: android.graphics.Paint.setColor(int):void
        // invoke: android.graphics.Paint.setTextSize(float):void
        // invoke: android.graphics.Paint.setAntiAlias(boolean):void
        // invoke: android.graphics.Paint.<init>():void
        // invoke: android.graphics.Paint.setColor(int):void
        // invoke: android.graphics.Paint.setStyle(android.graphics.Paint$Style):void
        // invoke: android.graphics.Paint.setAntiAlias(boolean):void
        // invoke: android.graphics.Paint.setStrokeWidth(float):void
        // invoke: android.graphics.Paint.<init>():void
        // invoke: android.graphics.Paint.setColor(int):void
        // invoke: android.graphics.Paint.setAntiAlias(boolean):void
    }
    protected b():void {
        // registers=3, insnsUnits=36, instructions=18, tries=0
        // field-ref: com.applovin.impl.adview.h->s:int
        // field-ref: com.applovin.impl.adview.h->k:int
        // field-ref: com.applovin.impl.adview.h->t:int
        // field-ref: com.applovin.impl.adview.h->g:int
        // field-ref: com.applovin.impl.adview.h->w:float
        // field-ref: com.applovin.impl.adview.h->f:float
        // field-ref: com.applovin.impl.adview.h->v:float
        // field-ref: com.applovin.impl.adview.h->l:float
        // field-ref: com.applovin.impl.adview.h->m:int
        // field-ref: com.applovin.impl.adview.h->x:float
        // field-ref: com.applovin.impl.adview.h->p:float
        // field-ref: com.applovin.impl.adview.h->u:int
        // field-ref: com.applovin.impl.adview.h->h:int
        // invoke: com.applovin.impl.adview.h.setMax(int):void
        // invoke: com.applovin.impl.adview.h.setProgress(int):void
    }
    public getFinishedStrokeColor():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.h->k:int
    }
    public getFinishedStrokeWidth():float {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.h->l:float
    }
    public getInnerBackgroundColor():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.h->m:int
    }
    public getInnerBottomText():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.h->q:java.lang.String
    }
    public getInnerBottomTextColor():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.h->h:int
    }
    public getInnerBottomTextSize():float {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.h->p:float
    }
    public getMax():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.h->j:int
    }
    public getPrefixText():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.h->n:java.lang.String
    }
    public getProgress():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.h->i:int
    }
    public getSuffixText():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.h->o:java.lang.String
    }
    public getTextColor():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.h->g:int
    }
    public getTextSize():float {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.h->f:float
    }
    public invalidate():void {
        // registers=1, insnsUnits=7, instructions=3, tries=0
        // invoke: com.applovin.impl.adview.h.a():void
        // invoke: android.view.View.invalidate():void
    }
    protected onDraw(android.graphics.Canvas):void {
        // registers=13, insnsUnits=202, instructions=111, tries=0
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.adview.h->l:float
        // field-ref: com.applovin.impl.adview.h->e:android.graphics.RectF
        // field-ref: com.applovin.impl.adview.h->l:float
        // field-ref: com.applovin.impl.adview.h->d:android.graphics.Paint
        // field-ref: com.applovin.impl.adview.h->e:android.graphics.RectF
        // field-ref: com.applovin.impl.adview.h->c:android.graphics.Paint
        // field-ref: com.applovin.impl.adview.h->n:java.lang.String
        // field-ref: com.applovin.impl.adview.h->i:int
        // field-ref: com.applovin.impl.adview.h->o:java.lang.String
        // field-ref: com.applovin.impl.adview.h->a:android.graphics.Paint
        // field-ref: com.applovin.impl.adview.h->a:android.graphics.Paint
        // field-ref: com.applovin.impl.adview.h->a:android.graphics.Paint
        // field-ref: com.applovin.impl.adview.h->a:android.graphics.Paint
        // field-ref: com.applovin.impl.adview.h->b:android.graphics.Paint
        // field-ref: com.applovin.impl.adview.h->p:float
        // field-ref: com.applovin.impl.adview.h->r:float
        // field-ref: com.applovin.impl.adview.h->a:android.graphics.Paint
        // field-ref: com.applovin.impl.adview.h->a:android.graphics.Paint
        // field-ref: com.applovin.impl.adview.h->b:android.graphics.Paint
        // field-ref: com.applovin.impl.adview.h->b:android.graphics.Paint
        // invoke: android.view.View.onDraw(android.graphics.Canvas):void
        // invoke: com.applovin.impl.adview.h.getWidth():int
        // invoke: com.applovin.impl.adview.h.getHeight():int
        // invoke: android.graphics.RectF.set(float, float, float, float):void
        // invoke: com.applovin.impl.adview.h.getWidth():int
        // invoke: com.applovin.impl.adview.h.getWidth():int
        // invoke: com.applovin.impl.adview.h.getHeight():int
        // invoke: android.graphics.Canvas.drawCircle(float, float, float, android.graphics.Paint):void
        // invoke: com.applovin.impl.adview.h.getProgressAngle():float
        // invoke: android.graphics.Canvas.drawArc(android.graphics.RectF, float, float, boolean, android.graphics.Paint):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.graphics.Paint.descent():float
        // invoke: android.graphics.Paint.ascent():float
        // invoke: com.applovin.impl.adview.h.getWidth():int
        // invoke: android.graphics.Paint.measureText(java.lang.String):float
        // invoke: com.applovin.impl.adview.h.getWidth():int
        // invoke: android.graphics.Canvas.drawText(java.lang.String, float, float, android.graphics.Paint):void
        // invoke: com.applovin.impl.adview.h.getInnerBottomText():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.graphics.Paint.setTextSize(float):void
        // invoke: com.applovin.impl.adview.h.getHeight():int
        // invoke: android.graphics.Paint.descent():float
        // invoke: android.graphics.Paint.ascent():float
        // invoke: com.applovin.impl.adview.h.getInnerBottomText():java.lang.String
        // invoke: com.applovin.impl.adview.h.getWidth():int
        // invoke: com.applovin.impl.adview.h.getInnerBottomText():java.lang.String
        // invoke: android.graphics.Paint.measureText(java.lang.String):float
        // invoke: android.graphics.Canvas.drawText(java.lang.String, float, float, android.graphics.Paint):void
    }
    protected onMeasure(int, int):void {
        // registers=3, insnsUnits=28, instructions=15, tries=0
        // field-ref: com.applovin.impl.adview.h->r:float
        // invoke: com.applovin.impl.adview.h.a(int):int
        // invoke: com.applovin.impl.adview.h.a(int):int
        // invoke: com.applovin.impl.adview.h.setMeasuredDimension(int, int):void
        // invoke: com.applovin.impl.adview.h.getHeight():int
        // invoke: com.applovin.impl.adview.h.getHeight():int
    }
    protected onRestoreInstanceState(android.os.Parcelable):void {
        // registers=3, insnsUnits=121, instructions=59, tries=0
        // const-string: "text_color"
        // const-string: "text_size"
        // const-string: "inner_bottom_text_size"
        // const-string: "inner_bottom_text"
        // const-string: "inner_bottom_text_color"
        // const-string: "finished_stroke_color"
        // const-string: "finished_stroke_width"
        // const-string: "inner_background_color"
        // const-string: "max"
        // const-string: "progress"
        // const-string: "prefix"
        // const-string: "suffix"
        // const-string: "saved_instance"
        // type-ref: android.os.Bundle
        // type-ref: android.os.Bundle
        // field-ref: com.applovin.impl.adview.h->g:int
        // field-ref: com.applovin.impl.adview.h->f:float
        // field-ref: com.applovin.impl.adview.h->p:float
        // field-ref: com.applovin.impl.adview.h->q:java.lang.String
        // field-ref: com.applovin.impl.adview.h->h:int
        // field-ref: com.applovin.impl.adview.h->k:int
        // field-ref: com.applovin.impl.adview.h->l:float
        // field-ref: com.applovin.impl.adview.h->m:int
        // field-ref: com.applovin.impl.adview.h->n:java.lang.String
        // field-ref: com.applovin.impl.adview.h->o:java.lang.String
        // invoke: android.os.Bundle.getInt(java.lang.String):int
        // invoke: android.os.Bundle.getFloat(java.lang.String):float
        // invoke: android.os.Bundle.getFloat(java.lang.String):float
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: android.os.Bundle.getInt(java.lang.String):int
        // invoke: android.os.Bundle.getInt(java.lang.String):int
        // invoke: android.os.Bundle.getFloat(java.lang.String):float
        // invoke: android.os.Bundle.getInt(java.lang.String):int
        // invoke: com.applovin.impl.adview.h.a():void
        // invoke: android.os.Bundle.getInt(java.lang.String):int
        // invoke: com.applovin.impl.adview.h.setMax(int):void
        // invoke: android.os.Bundle.getInt(java.lang.String):int
        // invoke: com.applovin.impl.adview.h.setProgress(int):void
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: android.os.Bundle.getParcelable(java.lang.String):android.os.Parcelable
        // invoke: android.view.View.onRestoreInstanceState(android.os.Parcelable):void
        // invoke: android.view.View.onRestoreInstanceState(android.os.Parcelable):void
    }
    protected onSaveInstanceState():android.os.Parcelable {
        // registers=5, insnsUnits=131, instructions=59, tries=0
        // const-string: "saved_instance"
        // const-string: "text_color"
        // const-string: "text_size"
        // const-string: "inner_bottom_text_size"
        // const-string: "inner_bottom_text_color"
        // const-string: "inner_bottom_text"
        // const-string: "finished_stroke_color"
        // const-string: "max"
        // const-string: "progress"
        // const-string: "suffix"
        // const-string: "prefix"
        // const-string: "finished_stroke_width"
        // const-string: "inner_background_color"
        // type-ref: android.os.Bundle
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.view.View.onSaveInstanceState():android.os.Parcelable
        // invoke: android.os.Bundle.putParcelable(java.lang.String, android.os.Parcelable):void
        // invoke: com.applovin.impl.adview.h.getTextColor():int
        // invoke: android.os.Bundle.putInt(java.lang.String, int):void
        // invoke: com.applovin.impl.adview.h.getTextSize():float
        // invoke: android.os.Bundle.putFloat(java.lang.String, float):void
        // invoke: com.applovin.impl.adview.h.getInnerBottomTextSize():float
        // invoke: android.os.Bundle.putFloat(java.lang.String, float):void
        // invoke: com.applovin.impl.adview.h.getInnerBottomTextColor():int
        // invoke: android.os.Bundle.putFloat(java.lang.String, float):void
        // invoke: com.applovin.impl.adview.h.getInnerBottomText():java.lang.String
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.adview.h.getInnerBottomTextColor():int
        // invoke: android.os.Bundle.putInt(java.lang.String, int):void
        // invoke: com.applovin.impl.adview.h.getFinishedStrokeColor():int
        // invoke: android.os.Bundle.putInt(java.lang.String, int):void
        // invoke: com.applovin.impl.adview.h.getMax():int
        // invoke: android.os.Bundle.putInt(java.lang.String, int):void
        // invoke: com.applovin.impl.adview.h.getProgress():int
        // invoke: android.os.Bundle.putInt(java.lang.String, int):void
        // invoke: com.applovin.impl.adview.h.getSuffixText():java.lang.String
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.adview.h.getPrefixText():java.lang.String
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.adview.h.getFinishedStrokeWidth():float
        // invoke: android.os.Bundle.putFloat(java.lang.String, float):void
        // invoke: com.applovin.impl.adview.h.getInnerBackgroundColor():int
        // invoke: android.os.Bundle.putInt(java.lang.String, int):void
    }
    public setFinishedStrokeColor(int):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.applovin.impl.adview.h->k:int
        // invoke: com.applovin.impl.adview.h.invalidate():void
    }
    public setFinishedStrokeWidth(float):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.applovin.impl.adview.h->l:float
        // invoke: com.applovin.impl.adview.h.invalidate():void
    }
    public setInnerBackgroundColor(int):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.applovin.impl.adview.h->m:int
        // invoke: com.applovin.impl.adview.h.invalidate():void
    }
    public setInnerBottomText(java.lang.String):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.applovin.impl.adview.h->q:java.lang.String
        // invoke: com.applovin.impl.adview.h.invalidate():void
    }
    public setInnerBottomTextColor(int):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.applovin.impl.adview.h->h:int
        // invoke: com.applovin.impl.adview.h.invalidate():void
    }
    public setInnerBottomTextSize(float):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.applovin.impl.adview.h->p:float
        // invoke: com.applovin.impl.adview.h.invalidate():void
    }
    public setMax(int):void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.applovin.impl.adview.h->j:int
        // invoke: com.applovin.impl.adview.h.invalidate():void
    }
    public setPrefixText(java.lang.String):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.applovin.impl.adview.h->n:java.lang.String
        // invoke: com.applovin.impl.adview.h.invalidate():void
    }
    public setProgress(int):void {
        // registers=3, insnsUnits=21, instructions=11, tries=0
        // field-ref: com.applovin.impl.adview.h->i:int
        // field-ref: com.applovin.impl.adview.h->i:int
        // field-ref: com.applovin.impl.adview.h->i:int
        // invoke: com.applovin.impl.adview.h.getMax():int
        // invoke: com.applovin.impl.adview.h.getMax():int
        // invoke: com.applovin.impl.adview.h.invalidate():void
    }
    public setSuffixText(java.lang.String):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.applovin.impl.adview.h->o:java.lang.String
        // invoke: com.applovin.impl.adview.h.invalidate():void
    }
    public setTextColor(int):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.applovin.impl.adview.h->g:int
        // invoke: com.applovin.impl.adview.h.invalidate():void
    }
    public setTextSize(float):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.applovin.impl.adview.h->f:float
        // invoke: com.applovin.impl.adview.h.invalidate():void
    }
}
