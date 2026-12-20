package com.applovin.impl.mediation.debugger.ui.d;
// from classes.dex
public abstract class d extends android.widget.BaseAdapter implements android.view.View$OnClickListener {
    private final android.view.LayoutInflater a;
    private java.util.List b;
    protected final android.content.Context c;
    private java.util.Map d;
    private com.applovin.impl.mediation.debugger.ui.d.d$a e;

    protected <init>(android.content.Context):void {
        // registers=3, insnsUnits=30, instructions=14, tries=0
        // const-string: "layout_inflater"
        // type-ref: java.util.ArrayList
        // type-ref: java.util.HashMap
        // type-ref: android.view.LayoutInflater
        // field-ref: com.applovin.impl.mediation.debugger.ui.d.d->b:java.util.List
        // field-ref: com.applovin.impl.mediation.debugger.ui.d.d->d:java.util.Map
        // field-ref: com.applovin.impl.mediation.debugger.ui.d.d->c:android.content.Context
        // field-ref: com.applovin.impl.mediation.debugger.ui.d.d->a:android.view.LayoutInflater
        // invoke: android.widget.BaseAdapter.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
    }
    private e(int):com.applovin.impl.mediation.debugger.ui.d.a {
        // registers=6, insnsUnits=51, instructions=29, tries=0
        // type-ref: java.lang.Integer
        // type-ref: com.applovin.impl.mediation.debugger.ui.d.a
        // field-ref: com.applovin.impl.mediation.debugger.ui.d.d->d:java.util.Map
        // invoke: com.applovin.impl.mediation.debugger.ui.d.d.b():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.mediation.debugger.ui.d.d.a(int):int
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.applovin.impl.mediation.debugger.ui.d.a.<init>(int, int):void
    }
    protected abstract a(int):int {
    }
    public a(android.widget.ListView):android.graphics.Bitmap {
        // registers=13, insnsUnits=131, instructions=66, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: android.graphics.Canvas
        // type-ref: android.graphics.Canvas
        // type-ref: android.graphics.Paint
        // type-ref: android.graphics.Bitmap
        // field-ref: android.graphics.Bitmap$Config->ARGB_8888:android.graphics.Bitmap$Config
        // field-ref: android.graphics.Bitmap$Config->ARGB_8888:android.graphics.Bitmap$Config
        // invoke: com.applovin.impl.mediation.debugger.ui.d.d.getCount():int
        // invoke: android.widget.ListView.getWidth():int
        // invoke: android.view.View$MeasureSpec.makeMeasureSpec(int, int):int
        // invoke: android.view.View$MeasureSpec.makeMeasureSpec(int, int):int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: com.applovin.impl.mediation.debugger.ui.d.d.getView(int, android.view.View, android.view.ViewGroup):android.view.View
        // invoke: android.view.View.measure(int, int):void
        // invoke: android.view.View.getMeasuredWidth():int
        // invoke: android.view.View.getMeasuredHeight():int
        // invoke: android.view.View.layout(int, int, int, int):void
        // invoke: android.view.View.getMeasuredWidth():int
        // invoke: android.view.View.getMeasuredHeight():int
        // invoke: android.graphics.Bitmap.createBitmap(int, int, android.graphics.Bitmap$Config):android.graphics.Bitmap
        // invoke: android.graphics.Canvas.<init>(android.graphics.Bitmap):void
        // invoke: android.view.View.draw(android.graphics.Canvas):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: android.view.View.getMeasuredHeight():int
        // invoke: android.widget.ListView.getMeasuredWidth():int
        // invoke: android.graphics.Bitmap.createBitmap(int, int, android.graphics.Bitmap$Config):android.graphics.Bitmap
        // invoke: android.graphics.Canvas.<init>(android.graphics.Bitmap):void
        // invoke: android.graphics.Paint.<init>():void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: android.graphics.Canvas.drawBitmap(android.graphics.Bitmap, float, float, android.graphics.Paint):void
        // invoke: android.graphics.Bitmap.getHeight():int
        // invoke: android.graphics.Bitmap.recycle():void
    }
    public a(com.applovin.impl.mediation.debugger.ui.d.d$a):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.debugger.ui.d.d->e:com.applovin.impl.mediation.debugger.ui.d.d$a
    }
    public areAllItemsEnabled():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    protected abstract b():int {
    }
    protected abstract b(int):com.applovin.impl.mediation.debugger.ui.d.c {
    }
    protected abstract c(int):java.util.List {
    }
    public d(int):com.applovin.impl.mediation.debugger.ui.d.c {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.applovin.impl.mediation.debugger.ui.d.c
        // field-ref: com.applovin.impl.mediation.debugger.ui.d.d->b:java.util.List
        // invoke: java.util.List.get(int):java.lang.Object
    }
    public getCount():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.applovin.impl.mediation.debugger.ui.d.d->b:java.util.List
        // invoke: java.util.List.size():int
    }
    public getItem(int):java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.applovin.impl.mediation.debugger.ui.d.d.d(int):com.applovin.impl.mediation.debugger.ui.d.c
    }
    public getItemId(int):long {
        // registers=4, insnsUnits=2, instructions=2, tries=0
    }
    public getItemViewType(int):int {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: com.applovin.impl.mediation.debugger.ui.d.d.d(int):com.applovin.impl.mediation.debugger.ui.d.c
        // invoke: com.applovin.impl.mediation.debugger.ui.d.c.i():int
    }
    public getView(int, android.view.View, android.view.ViewGroup):android.view.View {
        // registers=7, insnsUnits=91, instructions=43, tries=0
        // type-ref: com.applovin.impl.mediation.debugger.ui.d.b
        // type-ref: android.widget.TextView
        // type-ref: android.widget.TextView
        // type-ref: android.widget.ImageView
        // type-ref: android.widget.ImageView
        // type-ref: com.applovin.impl.mediation.debugger.ui.d.b
        // field-ref: com.applovin.impl.mediation.debugger.ui.d.d->a:android.view.LayoutInflater
        // field-ref: com.applovin.impl.mediation.debugger.ui.d.b->a:android.widget.TextView
        // field-ref: com.applovin.impl.mediation.debugger.ui.d.b->b:android.widget.TextView
        // field-ref: com.applovin.sdk.R$id->imageView:int
        // field-ref: com.applovin.impl.mediation.debugger.ui.d.b->c:android.widget.ImageView
        // field-ref: com.applovin.sdk.R$id->detailImageView:int
        // field-ref: com.applovin.impl.mediation.debugger.ui.d.b->d:android.widget.ImageView
        // invoke: com.applovin.impl.mediation.debugger.ui.d.d.d(int):com.applovin.impl.mediation.debugger.ui.d.c
        // invoke: com.applovin.impl.mediation.debugger.ui.d.c.j():int
        // invoke: android.view.LayoutInflater.inflate(int, android.view.ViewGroup, boolean):android.view.View
        // invoke: com.applovin.impl.mediation.debugger.ui.d.b.<init>():void
        // invoke: android.view.View.findViewById(int):android.view.View
        // invoke: android.view.View.findViewById(int):android.view.View
        // invoke: android.view.View.findViewById(int):android.view.View
        // invoke: android.view.View.findViewById(int):android.view.View
        // invoke: android.view.View.setTag(java.lang.Object):void
        // invoke: android.view.View.setOnClickListener(android.view.View$OnClickListener):void
        // invoke: android.view.View.getTag():java.lang.Object
        // invoke: com.applovin.impl.mediation.debugger.ui.d.b.a(int):void
        // invoke: com.applovin.impl.mediation.debugger.ui.d.b.a(com.applovin.impl.mediation.debugger.ui.d.c):void
        // invoke: com.applovin.impl.mediation.debugger.ui.d.c.b():boolean
        // invoke: android.view.View.setEnabled(boolean):void
    }
    public getViewTypeCount():int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.applovin.impl.mediation.debugger.ui.d.c.h():int
    }
    public i():void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.applovin.impl.mediation.debugger.ui.d.d$1
        // invoke: com.applovin.impl.mediation.debugger.ui.d.d$1.<init>(com.applovin.impl.mediation.debugger.ui.d.d):void
        // invoke: com.applovin.sdk.AppLovinSdkUtils.runOnUiThread(java.lang.Runnable):void
    }
    public isEnabled(int):boolean {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: com.applovin.impl.mediation.debugger.ui.d.d.d(int):com.applovin.impl.mediation.debugger.ui.d.c
        // invoke: com.applovin.impl.mediation.debugger.ui.d.c.b():boolean
    }
    public notifyDataSetChanged():void {
        // registers=7, insnsUnits=113, instructions=55, tries=0
        // const-string: ""
        // type-ref: java.util.ArrayList
        // type-ref: java.util.HashMap
        // type-ref: com.applovin.impl.mediation.debugger.ui.d.e
        // field-ref: com.applovin.impl.mediation.debugger.ui.d.d->b:java.util.List
        // field-ref: com.applovin.impl.mediation.debugger.ui.d.d->d:java.util.Map
        // field-ref: com.applovin.impl.mediation.debugger.ui.d.d->b:java.util.List
        // field-ref: com.applovin.impl.mediation.debugger.ui.d.d->b:java.util.List
        // field-ref: com.applovin.impl.mediation.debugger.ui.d.d->d:java.util.Map
        // field-ref: com.applovin.impl.mediation.debugger.ui.d.d->b:java.util.List
        // invoke: android.widget.BaseAdapter.notifyDataSetChanged():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.applovin.impl.mediation.debugger.ui.d.d.b():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.util.HashMap.<init>(int):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.applovin.impl.mediation.debugger.ui.d.d.a(int):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.applovin.impl.mediation.debugger.ui.d.d.b(int):com.applovin.impl.mediation.debugger.ui.d.c
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.applovin.impl.mediation.debugger.ui.d.d.c(int):java.util.List
        // invoke: java.util.List.addAll(java.util.Collection):boolean
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.applovin.impl.mediation.debugger.ui.d.e.<init>(java.lang.String):void
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public onClick(android.view.View):void {
        // registers=4, insnsUnits=28, instructions=14, tries=0
        // type-ref: com.applovin.impl.mediation.debugger.ui.d.b
        // field-ref: com.applovin.impl.mediation.debugger.ui.d.d->e:com.applovin.impl.mediation.debugger.ui.d.d$a
        // invoke: android.view.View.getTag():java.lang.Object
        // invoke: com.applovin.impl.mediation.debugger.ui.d.b.b():com.applovin.impl.mediation.debugger.ui.d.c
        // invoke: com.applovin.impl.mediation.debugger.ui.d.b.a():int
        // invoke: com.applovin.impl.mediation.debugger.ui.d.d.e(int):com.applovin.impl.mediation.debugger.ui.d.a
        // invoke: com.applovin.impl.mediation.debugger.ui.d.d$a.a(com.applovin.impl.mediation.debugger.ui.d.a, com.applovin.impl.mediation.debugger.ui.d.c):void
    }
}
