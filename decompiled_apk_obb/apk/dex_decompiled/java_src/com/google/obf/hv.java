package com.google.obf;
// SourceFile: IMASDK from classes2.dex
public class hv extends android.widget.LinearLayout {
    private com.google.obf.hy a;
    private android.widget.TextView b;
    private android.widget.TextView c;
    private java.util.List d;

    public <init>(android.content.Context, com.google.obf.hy):void {
        // registers=5, insnsUnits=14, instructions=6, tries=0
        // type-ref: android.widget.TextView
        // type-ref: android.widget.TextView
        // invoke: android.widget.TextView.<init>(android.content.Context):void
        // invoke: android.widget.TextView.<init>(android.content.Context):void
        // invoke: com.google.obf.hv.<init>(android.content.Context, com.google.obf.hy, android.widget.TextView, android.widget.TextView):void
    }
    <init>(android.content.Context, com.google.obf.hy, android.widget.TextView, android.widget.TextView):void {
        // registers=9, insnsUnits=167, instructions=71, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: android.widget.LinearLayout$LayoutParams
        // type-ref: android.graphics.drawable.ShapeDrawable
        // type-ref: com.google.obf.hv$1
        // type-ref: com.google.obf.hv$2
        // type-ref: android.widget.LinearLayout$LayoutParams
        // field-ref: com.google.obf.hv->d:java.util.List
        // field-ref: com.google.obf.hv->a:com.google.obf.hy
        // field-ref: com.google.obf.hv->b:android.widget.TextView
        // field-ref: com.google.obf.hv->c:android.widget.TextView
        // field-ref: com.google.obf.hy->i:int
        // field-ref: android.text.TextUtils$TruncateAt->END:android.text.TextUtils$TruncateAt
        // field-ref: com.google.obf.hy->l:int
        // field-ref: android.util.DisplayMetrics->density:float
        // field-ref: com.google.obf.hy->m:boolean
        // field-ref: com.google.obf.hy->p:int
        // field-ref: com.google.obf.hy->q:float
        // field-ref: com.google.obf.hy->o:java.lang.String
        // field-ref: android.text.TextUtils$TruncateAt->END:android.text.TextUtils$TruncateAt
        // field-ref: com.google.obf.hy->f:int
        // field-ref: com.google.obf.hy->g:int
        // field-ref: android.graphics.Paint$Style->STROKE:android.graphics.Paint$Style
        // invoke: android.widget.LinearLayout.<init>(android.content.Context):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: android.widget.TextView.setTextColor(int):void
        // invoke: android.widget.TextView.setIncludeFontPadding(boolean):void
        // invoke: android.widget.TextView.setGravity(int):void
        // invoke: android.widget.TextView.setEllipsize(android.text.TextUtils$TruncateAt):void
        // invoke: android.widget.TextView.setSingleLine():void
        // invoke: com.google.obf.hv.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
        // invoke: com.google.obf.hx.a(int, float):int
        // invoke: android.widget.TextView.setPadding(int, int, int, int):void
        // invoke: android.widget.LinearLayout$LayoutParams.<init>(int, int, float):void
        // invoke: com.google.obf.hv.addView(android.view.View, android.view.ViewGroup$LayoutParams):void
        // invoke: android.widget.TextView.setTextColor(int):void
        // invoke: android.widget.TextView.setTextSize(float):void
        // invoke: android.widget.TextView.setText(java.lang.CharSequence):void
        // invoke: android.widget.TextView.setIncludeFontPadding(boolean):void
        // invoke: android.widget.TextView.setPadding(int, int, int, int):void
        // invoke: android.widget.TextView.setGravity(int):void
        // invoke: android.widget.TextView.setEllipsize(android.text.TextUtils$TruncateAt):void
        // invoke: android.widget.TextView.setSingleLine():void
        // invoke: com.google.obf.hv$1.<init>(com.google.obf.hv):void
        // invoke: android.graphics.drawable.ShapeDrawable.<init>(android.graphics.drawable.shapes.Shape):void
        // invoke: android.graphics.drawable.ShapeDrawable.getPaint():android.graphics.Paint
        // invoke: android.graphics.Paint.setColor(int):void
        // invoke: android.graphics.drawable.ShapeDrawable.getPaint():android.graphics.Paint
        // invoke: android.graphics.Paint.setStrokeWidth(float):void
        // invoke: android.graphics.drawable.ShapeDrawable.getPaint():android.graphics.Paint
        // invoke: android.graphics.Paint.setStyle(android.graphics.Paint$Style):void
        // invoke: android.widget.TextView.setBackgroundDrawable(android.graphics.drawable.Drawable):void
        // invoke: com.google.obf.hv$2.<init>(com.google.obf.hv):void
        // invoke: android.widget.TextView.setOnClickListener(android.view.View$OnClickListener):void
        // invoke: android.widget.LinearLayout$LayoutParams.<init>(int, int):void
        // invoke: android.widget.TextView.setLayoutParams(android.view.ViewGroup$LayoutParams):void
        // invoke: com.google.obf.hv.addView(android.view.View, android.view.ViewGroup$LayoutParams):void
    }
    protected a():void {
        // registers=3, insnsUnits=23, instructions=12, tries=0
        // type-ref: com.google.obf.hv$a
        // field-ref: com.google.obf.hv->d:java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.obf.hv$a.c():void
    }
    public a(com.google.obf.hv$a):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.obf.hv->d:java.util.List
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public a(java.lang.String):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.obf.hv->b:android.widget.TextView
        // invoke: android.widget.TextView.setText(java.lang.CharSequence):void
    }
    public b(java.lang.String):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.obf.hv->c:android.widget.TextView
        // invoke: android.widget.TextView.setText(java.lang.CharSequence):void
    }
    protected onSizeChanged(int, int, int, int):void {
        // registers=8, insnsUnits=77, instructions=36, tries=0
        // type-ref: android.graphics.drawable.GradientDrawable
        // type-ref: com.google.obf.hv$3
        // type-ref: android.graphics.drawable.ShapeDrawable
        // type-ref: android.graphics.drawable.Drawable[]
        // type-ref: android.graphics.drawable.LayerDrawable
        // field-ref: android.graphics.drawable.GradientDrawable$Orientation->TOP_BOTTOM:android.graphics.drawable.GradientDrawable$Orientation
        // field-ref: com.google.obf.hv->a:com.google.obf.hy
        // field-ref: com.google.obf.hy->c:int[]
        // field-ref: com.google.obf.hv->a:com.google.obf.hy
        // field-ref: com.google.obf.hy->d:int
        // field-ref: com.google.obf.hv->a:com.google.obf.hy
        // field-ref: com.google.obf.hy->e:int
        // field-ref: android.graphics.Paint$Style->STROKE:android.graphics.Paint$Style
        // invoke: android.graphics.drawable.GradientDrawable.<init>(android.graphics.drawable.GradientDrawable$Orientation, int[]):void
        // invoke: android.graphics.drawable.GradientDrawable.setBounds(int, int, int, int):void
        // invoke: com.google.obf.hv$3.<init>(com.google.obf.hv):void
        // invoke: android.graphics.drawable.ShapeDrawable.<init>(android.graphics.drawable.shapes.Shape):void
        // invoke: android.graphics.drawable.ShapeDrawable.getPaint():android.graphics.Paint
        // invoke: android.graphics.Paint.setColor(int):void
        // invoke: android.graphics.drawable.ShapeDrawable.getPaint():android.graphics.Paint
        // invoke: android.graphics.Paint.setStrokeWidth(float):void
        // invoke: android.graphics.drawable.ShapeDrawable.getPaint():android.graphics.Paint
        // invoke: android.graphics.Paint.setStyle(android.graphics.Paint$Style):void
        // invoke: android.graphics.drawable.ShapeDrawable.setBounds(int, int, int, int):void
        // invoke: android.graphics.drawable.LayerDrawable.<init>(android.graphics.drawable.Drawable[]):void
        // invoke: com.google.obf.hv.setBackgroundDrawable(android.graphics.drawable.Drawable):void
    }
}
