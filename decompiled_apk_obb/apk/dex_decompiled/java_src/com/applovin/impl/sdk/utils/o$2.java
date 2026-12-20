package com.applovin.impl.sdk.utils;
// from classes.dex
final class o$2 implements android.view.animation.Animation$AnimationListener {
    final android.view.View a;
    final java.lang.Runnable b;

    <init>(android.view.View, java.lang.Runnable):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.applovin.impl.sdk.utils.o$2->a:android.view.View
        // field-ref: com.applovin.impl.sdk.utils.o$2->b:java.lang.Runnable
        // invoke: java.lang.Object.<init>():void
    }
    public onAnimationEnd(android.view.animation.Animation):void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.applovin.impl.sdk.utils.o$2->a:android.view.View
        // field-ref: com.applovin.impl.sdk.utils.o$2->b:java.lang.Runnable
        // invoke: android.view.View.setVisibility(int):void
        // invoke: java.lang.Runnable.run():void
    }
    public onAnimationRepeat(android.view.animation.Animation):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onAnimationStart(android.view.animation.Animation):void {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.applovin.impl.sdk.utils.o$2->a:android.view.View
        // invoke: android.view.View.setVisibility(int):void
    }
}
