package com.unity3d.services.ads.api;
// SourceFile: AdUnit.java from classes2.dex
class AdUnit$4 implements java.lang.Runnable {
    final java.lang.Integer val$systemUiVisibility;

    <init>(java.lang.Integer):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.unity3d.services.ads.api.AdUnit$4->val$systemUiVisibility:java.lang.Integer
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=3, insnsUnits=20, instructions=10, tries=0
        // field-ref: com.unity3d.services.ads.api.AdUnit$4->val$systemUiVisibility:java.lang.Integer
        // invoke: com.unity3d.services.ads.api.AdUnit.getAdUnitActivity():com.unity3d.services.ads.adunit.AdUnitActivity
        // invoke: com.unity3d.services.ads.api.AdUnit.getAdUnitActivity():com.unity3d.services.ads.adunit.AdUnitActivity
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.unity3d.services.ads.adunit.AdUnitActivity.setSystemUiVisibility(int):boolean
    }
}
