package com.unity3d.services.ads.api;
// SourceFile: Listener.java from classes2.dex
class Listener$6 implements java.lang.Runnable {
    final java.lang.String val$error;
    final java.lang.String val$message;

    <init>(java.lang.String, java.lang.String):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.unity3d.services.ads.api.Listener$6->val$error:java.lang.String
        // field-ref: com.unity3d.services.ads.api.Listener$6->val$message:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=5, insnsUnits=33, instructions=17, tries=0
        // type-ref: com.unity3d.ads.IUnityAdsListener
        // field-ref: com.unity3d.services.ads.api.Listener$6->val$error:java.lang.String
        // field-ref: com.unity3d.services.ads.api.Listener$6->val$message:java.lang.String
        // invoke: com.unity3d.ads.properties.AdsProperties.getListeners():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.unity3d.ads.UnityAds$UnityAdsError.valueOf(java.lang.String):com.unity3d.ads.UnityAds$UnityAdsError
        // invoke: com.unity3d.ads.IUnityAdsListener.onUnityAdsError(com.unity3d.ads.UnityAds$UnityAdsError, java.lang.String):void
    }
}
