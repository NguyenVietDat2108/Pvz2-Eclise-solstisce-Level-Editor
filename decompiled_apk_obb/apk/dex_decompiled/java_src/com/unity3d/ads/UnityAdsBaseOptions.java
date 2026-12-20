package com.unity3d.ads;
// SourceFile: UnityAdsBaseOptions.java from classes2.dex
public class UnityAdsBaseOptions {
    private java.lang.String OBJECT_ID;
    private org.json.JSONObject _data;

    public <init>():void {
        // registers=2, insnsUnits=15, instructions=7, tries=0
        // const-string: "objectId"
        // type-ref: org.json.JSONObject
        // field-ref: com.unity3d.ads.UnityAdsBaseOptions->OBJECT_ID:java.lang.String
        // field-ref: com.unity3d.ads.UnityAdsBaseOptions->_data:org.json.JSONObject
        // invoke: java.lang.Object.<init>():void
        // invoke: org.json.JSONObject.<init>():void
    }
    public getData():org.json.JSONObject {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.ads.UnityAdsBaseOptions->_data:org.json.JSONObject
    }
    public set(java.lang.String, java.lang.String):void {
        // registers=4, insnsUnits=17, instructions=9, tries=1
        // const-string: "Failed to set Unity Ads options"
        // field-ref: com.unity3d.ads.UnityAdsBaseOptions->_data:org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
    }
    public setObjectId(java.lang.String):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.unity3d.ads.UnityAdsBaseOptions->OBJECT_ID:java.lang.String
        // invoke: com.unity3d.ads.UnityAdsBaseOptions.set(java.lang.String, java.lang.String):void
    }
}
