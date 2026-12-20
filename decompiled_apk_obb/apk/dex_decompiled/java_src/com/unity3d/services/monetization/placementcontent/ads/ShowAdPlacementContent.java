package com.unity3d.services.monetization.placementcontent.ads;
// SourceFile: ShowAdPlacementContent.java from classes2.dex
public class ShowAdPlacementContent extends com.unity3d.services.monetization.placementcontent.core.RewardablePlacementContent {
    private static java.util.Map listenerMap;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.util.HashMap
        // field-ref: com.unity3d.services.monetization.placementcontent.ads.ShowAdPlacementContent->listenerMap:java.util.Map
        // invoke: java.util.HashMap.<init>():void
    }
    public <init>(java.lang.String, java.util.Map):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.unity3d.services.monetization.placementcontent.core.RewardablePlacementContent.<init>(java.lang.String, java.util.Map):void
    }
    public static sendAdFinished(java.lang.String, com.unity3d.ads.UnityAds$FinishState):void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // type-ref: com.unity3d.services.monetization.placementcontent.ads.IShowAdListener
        // field-ref: com.unity3d.services.monetization.placementcontent.ads.ShowAdPlacementContent->listenerMap:java.util.Map
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
        // invoke: com.unity3d.services.monetization.placementcontent.ads.IShowAdListener.onAdFinished(java.lang.String, com.unity3d.ads.UnityAds$FinishState):void
    }
    public static sendAdStarted(java.lang.String):void {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // type-ref: com.unity3d.services.monetization.placementcontent.ads.IShowAdListener
        // field-ref: com.unity3d.services.monetization.placementcontent.ads.ShowAdPlacementContent->listenerMap:java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.unity3d.services.monetization.placementcontent.ads.IShowAdListener.onAdStarted(java.lang.String):void
    }
    public show(android.app.Activity, com.unity3d.services.monetization.placementcontent.ads.IShowAdListener):void {
        // registers=5, insnsUnits=29, instructions=14, tries=0
        // field-ref: com.unity3d.services.monetization.placementcontent.ads.ShowAdPlacementContent->listenerMap:java.util.Map
        // field-ref: com.unity3d.services.monetization.placementcontent.ads.ShowAdPlacementContent->placementId:java.lang.String
        // field-ref: com.unity3d.services.monetization.placementcontent.ads.ShowAdPlacementContent->placementId:java.lang.String
        // field-ref: com.unity3d.services.monetization.placementcontent.ads.ShowAdPlacementContent->placementId:java.lang.String
        // field-ref: com.unity3d.services.monetization.placementcontent.ads.ShowAdPlacementContent->placementId:java.lang.String
        // field-ref: com.unity3d.ads.UnityAds$FinishState->ERROR:com.unity3d.ads.UnityAds$FinishState
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.unity3d.ads.UnityAds.isReady(java.lang.String):boolean
        // invoke: com.unity3d.ads.UnityAds.show(android.app.Activity, java.lang.String):void
        // invoke: com.unity3d.services.monetization.placementcontent.ads.ShowAdPlacementContent.sendAdFinished(java.lang.String, com.unity3d.ads.UnityAds$FinishState):void
    }
}
