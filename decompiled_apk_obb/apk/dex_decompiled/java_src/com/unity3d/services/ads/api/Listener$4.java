package com.unity3d.services.ads.api;
// SourceFile: Listener.java from classes2.dex
class Listener$4 implements java.lang.Runnable {
    final java.lang.String val$placementId;

    <init>(java.lang.String):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.unity3d.services.ads.api.Listener$4->val$placementId:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=4, insnsUnits=33, instructions=17, tries=0
        // type-ref: com.unity3d.ads.IUnityAdsListener
        // type-ref: com.unity3d.ads.mediation.IUnityAdsExtendedListener
        // type-ref: com.unity3d.ads.mediation.IUnityAdsExtendedListener
        // field-ref: com.unity3d.services.ads.api.Listener$4->val$placementId:java.lang.String
        // invoke: com.unity3d.ads.properties.AdsProperties.getListeners():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.unity3d.ads.mediation.IUnityAdsExtendedListener.onUnityAdsClick(java.lang.String):void
    }
}
