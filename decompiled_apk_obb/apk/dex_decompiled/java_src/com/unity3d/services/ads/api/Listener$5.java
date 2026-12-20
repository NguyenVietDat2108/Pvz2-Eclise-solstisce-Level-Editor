package com.unity3d.services.ads.api;
// SourceFile: Listener.java from classes2.dex
class Listener$5 implements java.lang.Runnable {
    final java.lang.String val$newState;
    final java.lang.String val$oldState;
    final java.lang.String val$placementId;

    <init>(java.lang.String, java.lang.String, java.lang.String):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.unity3d.services.ads.api.Listener$5->val$placementId:java.lang.String
        // field-ref: com.unity3d.services.ads.api.Listener$5->val$oldState:java.lang.String
        // field-ref: com.unity3d.services.ads.api.Listener$5->val$newState:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=6, insnsUnits=45, instructions=23, tries=0
        // type-ref: com.unity3d.ads.IUnityAdsListener
        // type-ref: com.unity3d.ads.mediation.IUnityAdsExtendedListener
        // type-ref: com.unity3d.ads.mediation.IUnityAdsExtendedListener
        // field-ref: com.unity3d.services.ads.api.Listener$5->val$placementId:java.lang.String
        // field-ref: com.unity3d.services.ads.api.Listener$5->val$oldState:java.lang.String
        // field-ref: com.unity3d.services.ads.api.Listener$5->val$newState:java.lang.String
        // invoke: com.unity3d.ads.properties.AdsProperties.getListeners():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.unity3d.ads.UnityAds$PlacementState.valueOf(java.lang.String):com.unity3d.ads.UnityAds$PlacementState
        // invoke: com.unity3d.ads.UnityAds$PlacementState.valueOf(java.lang.String):com.unity3d.ads.UnityAds$PlacementState
        // invoke: com.unity3d.ads.mediation.IUnityAdsExtendedListener.onUnityAdsPlacementStateChanged(java.lang.String, com.unity3d.ads.UnityAds$PlacementState, com.unity3d.ads.UnityAds$PlacementState):void
    }
}
