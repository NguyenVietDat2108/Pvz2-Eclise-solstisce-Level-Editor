package com.unity3d.services.ads.api;
// SourceFile: Listener.java from classes2.dex
class Listener$3 implements java.lang.Runnable {
    final java.lang.String val$placementId;
    final java.lang.String val$result;

    <init>(java.lang.String, java.lang.String):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.unity3d.services.ads.api.Listener$3->val$placementId:java.lang.String
        // field-ref: com.unity3d.services.ads.api.Listener$3->val$result:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=5, insnsUnits=33, instructions=17, tries=0
        // type-ref: com.unity3d.ads.IUnityAdsListener
        // field-ref: com.unity3d.services.ads.api.Listener$3->val$placementId:java.lang.String
        // field-ref: com.unity3d.services.ads.api.Listener$3->val$result:java.lang.String
        // invoke: com.unity3d.ads.properties.AdsProperties.getListeners():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.unity3d.ads.UnityAds$FinishState.valueOf(java.lang.String):com.unity3d.ads.UnityAds$FinishState
        // invoke: com.unity3d.ads.IUnityAdsListener.onUnityAdsFinish(java.lang.String, com.unity3d.ads.UnityAds$FinishState):void
    }
}
