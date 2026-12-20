package com.unity3d.services.ads.api;
// SourceFile: AdUnit.java from classes2.dex
class AdUnit$1 implements java.lang.Runnable {
    final org.json.JSONArray val$views;

    <init>(org.json.JSONArray):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.unity3d.services.ads.api.AdUnit$1->val$views:org.json.JSONArray
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=3, insnsUnits=27, instructions=14, tries=1
        // const-string: "Corrupted viewlist"
        // field-ref: com.unity3d.services.ads.api.AdUnit$1->val$views:org.json.JSONArray
        // invoke: com.unity3d.services.ads.api.AdUnit.getAdUnitActivity():com.unity3d.services.ads.adunit.AdUnitActivity
        // invoke: com.unity3d.services.ads.api.AdUnit.getAdUnitActivity():com.unity3d.services.ads.adunit.AdUnitActivity
        // invoke: com.unity3d.services.ads.api.AdUnit.access$000(org.json.JSONArray):java.lang.String[]
        // invoke: com.unity3d.services.ads.adunit.AdUnitActivity.setViews(java.lang.String[]):void
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
    }
}
