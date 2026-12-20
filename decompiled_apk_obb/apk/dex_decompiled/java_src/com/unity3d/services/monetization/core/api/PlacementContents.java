package com.unity3d.services.monetization.core.api;
// SourceFile: PlacementContents.java from classes2.dex
public class PlacementContents {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static createPlacementContent(java.lang.String, org.json.JSONObject, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.unity3d.services.monetization.core.utilities.JSONUtilities.jsonObjectToMap(org.json.JSONObject):java.util.Map
        // invoke: com.unity3d.services.monetization.core.placementcontent.PlacementContentResultFactory.create(java.lang.String, java.util.Map):com.unity3d.services.monetization.placementcontent.core.PlacementContent
        // invoke: com.unity3d.services.monetization.core.placementcontent.PlacementContents.putPlacementContent(java.lang.String, com.unity3d.services.monetization.placementcontent.core.PlacementContent):com.unity3d.services.monetization.placementcontent.core.PlacementContent
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static sendAdFinished(java.lang.String, java.lang.String, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.unity3d.ads.UnityAds$FinishState.valueOf(java.lang.String):com.unity3d.ads.UnityAds$FinishState
        // invoke: com.unity3d.services.monetization.placementcontent.ads.ShowAdPlacementContent.sendAdFinished(java.lang.String, com.unity3d.ads.UnityAds$FinishState):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static sendAdStarted(java.lang.String, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.unity3d.services.monetization.placementcontent.ads.ShowAdPlacementContent.sendAdStarted(java.lang.String):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static setPlacementContentState(java.lang.String, java.lang.String, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.unity3d.services.monetization.UnityMonetization$PlacementContentState.valueOf(java.lang.String):com.unity3d.services.monetization.UnityMonetization$PlacementContentState
        // invoke: com.unity3d.services.monetization.core.placementcontent.PlacementContents.setPlacementContentState(java.lang.String, com.unity3d.services.monetization.UnityMonetization$PlacementContentState):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
}
