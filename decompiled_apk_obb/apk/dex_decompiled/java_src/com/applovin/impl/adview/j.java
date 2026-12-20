package com.applovin.impl.adview;
// from classes.dex
public abstract class j extends android.view.View {
    protected float a;
    protected final android.content.Context b;

    protected <init>(android.content.Context):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.applovin.impl.adview.j->a:float
        // field-ref: com.applovin.impl.adview.j->b:android.content.Context
        // invoke: android.view.View.<init>(android.content.Context):void
    }
    public static a(com.applovin.impl.adview.j$a, android.content.Context):com.applovin.impl.adview.j {
        // registers=3, insnsUnits=34, instructions=17, tries=0
        // type-ref: com.applovin.impl.adview.r
        // type-ref: com.applovin.impl.adview.s
        // type-ref: com.applovin.impl.adview.y
        // field-ref: com.applovin.impl.adview.j$a->c:com.applovin.impl.adview.j$a
        // field-ref: com.applovin.impl.adview.j$a->b:com.applovin.impl.adview.j$a
        // invoke: com.applovin.impl.adview.j$a.equals(java.lang.Object):boolean
        // invoke: com.applovin.impl.adview.r.<init>(android.content.Context):void
        // invoke: com.applovin.impl.adview.j$a.equals(java.lang.Object):boolean
        // invoke: com.applovin.impl.adview.s.<init>(android.content.Context):void
        // invoke: com.applovin.impl.adview.y.<init>(android.content.Context):void
    }
    public a(int):void {
        // registers=3, insnsUnits=28, instructions=16, tries=0
        // field-ref: android.view.ViewGroup$LayoutParams->width:int
        // field-ref: android.view.ViewGroup$LayoutParams->height:int
        // invoke: com.applovin.impl.adview.j.setViewScale(float):void
        // invoke: com.applovin.impl.adview.j.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: com.applovin.impl.adview.j.getSize():float
        // invoke: com.applovin.impl.adview.j.getSize():float
    }
    public getSize():float {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.applovin.impl.adview.j->a:float
    }
    public abstract getStyle():com.applovin.impl.adview.j$a {
    }
    public setViewScale(float):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.j->a:float
    }
}
