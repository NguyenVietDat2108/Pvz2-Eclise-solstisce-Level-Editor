package com.vungle.warren.utility;
// SourceFile: WeakLoadAdCallback.java from classes2.dex
public class WeakLoadAdCallback implements com.vungle.warren.LoadAdCallback {
    private java.lang.ref.WeakReference weak;

    public <init>(com.vungle.warren.LoadAdCallback):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // type-ref: java.lang.ref.WeakReference
        // field-ref: com.vungle.warren.utility.WeakLoadAdCallback->weak:java.lang.ref.WeakReference
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
    }
    public onAdLoad(java.lang.String):void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // type-ref: com.vungle.warren.LoadAdCallback
        // field-ref: com.vungle.warren.utility.WeakLoadAdCallback->weak:java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.vungle.warren.LoadAdCallback.onAdLoad(java.lang.String):void
    }
    public onError(java.lang.String, com.vungle.warren.error.VungleException):void {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // type-ref: com.vungle.warren.LoadAdCallback
        // field-ref: com.vungle.warren.utility.WeakLoadAdCallback->weak:java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.vungle.warren.LoadAdCallback.onError(java.lang.String, com.vungle.warren.error.VungleException):void
    }
}
