package com.applovin.impl.adview;
// from classes.dex
class p$25 implements android.view.animation.Animation$AnimationListener {
    final android.view.View a;
    final boolean b;
    final com.applovin.impl.adview.p c;

    <init>(com.applovin.impl.adview.p, android.view.View, boolean):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.applovin.impl.adview.p$25->c:com.applovin.impl.adview.p
        // field-ref: com.applovin.impl.adview.p$25->a:android.view.View
        // field-ref: com.applovin.impl.adview.p$25->b:boolean
        // invoke: java.lang.Object.<init>():void
    }
    public onAnimationEnd(android.view.animation.Animation):void {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.applovin.impl.adview.p$25->b:boolean
        // field-ref: com.applovin.impl.adview.p$25->a:android.view.View
        // invoke: android.view.View.setVisibility(int):void
    }
    public onAnimationRepeat(android.view.animation.Animation):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onAnimationStart(android.view.animation.Animation):void {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.applovin.impl.adview.p$25->a:android.view.View
        // invoke: android.view.View.setVisibility(int):void
    }
}
