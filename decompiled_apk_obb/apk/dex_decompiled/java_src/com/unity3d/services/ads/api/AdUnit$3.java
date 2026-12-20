package com.unity3d.services.ads.api;
// SourceFile: AdUnit.java from classes2.dex
class AdUnit$3 implements java.lang.Runnable {
    final java.lang.Boolean val$screenOn;

    <init>(java.lang.Boolean):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.unity3d.services.ads.api.AdUnit$3->val$screenOn:java.lang.Boolean
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=3, insnsUnits=20, instructions=10, tries=0
        // field-ref: com.unity3d.services.ads.api.AdUnit$3->val$screenOn:java.lang.Boolean
        // invoke: com.unity3d.services.ads.api.AdUnit.getAdUnitActivity():com.unity3d.services.ads.adunit.AdUnitActivity
        // invoke: com.unity3d.services.ads.api.AdUnit.getAdUnitActivity():com.unity3d.services.ads.adunit.AdUnitActivity
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.unity3d.services.ads.adunit.AdUnitActivity.setKeepScreenOn(boolean):boolean
    }
}
