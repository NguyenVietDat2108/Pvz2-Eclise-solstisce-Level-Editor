package com.unity3d.services.monetization.placementcontent.core;
// SourceFile: PlacementContent.java from classes2.dex
public class PlacementContent {
    private java.util.Map extras;
    protected java.lang.String placementId;
    private com.unity3d.services.monetization.UnityMonetization$PlacementContentState state;
    private java.lang.String type;

    public <init>(java.lang.String, java.util.Map):void {
        // registers=4, insnsUnits=28, instructions=13, tries=0
        // const-string: "type"
        // type-ref: java.util.HashMap
        // type-ref: java.lang.String
        // field-ref: com.unity3d.services.monetization.placementcontent.core.PlacementContent->extras:java.util.Map
        // field-ref: com.unity3d.services.monetization.placementcontent.core.PlacementContent->placementId:java.lang.String
        // field-ref: com.unity3d.services.monetization.placementcontent.core.PlacementContent->type:java.lang.String
        // field-ref: com.unity3d.services.monetization.placementcontent.core.PlacementContent->extras:java.util.Map
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.putAll(java.util.Map):void
    }
    private getJsonForCustomEvent(com.unity3d.services.monetization.placementcontent.core.CustomEvent):org.json.JSONObject {
        // registers=5, insnsUnits=50, instructions=25, tries=1
        // const-string: "category"
        // const-string: "type"
        // const-string: "data"
        // const-string: "Error creating json for custom event: "
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.Object[]
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.unity3d.services.monetization.placementcontent.core.CustomEvent.getCategory():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.unity3d.services.monetization.placementcontent.core.CustomEvent.getType():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.unity3d.services.monetization.placementcontent.core.CustomEvent.getData():java.util.Map
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONException.getMessage():java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.warning(java.lang.String, java.lang.Object[]):void
    }
    protected getDefaultEventCategory():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "PLACEMENT_CONTENT"
    }
    public getExtra(java.lang.String):java.lang.Object {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.unity3d.services.monetization.placementcontent.core.PlacementContent->extras:java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
    }
    public getExtras():java.util.Map {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.monetization.placementcontent.core.PlacementContent->extras:java.util.Map
    }
    public getState():com.unity3d.services.monetization.UnityMonetization$PlacementContentState {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.monetization.placementcontent.core.PlacementContent->state:com.unity3d.services.monetization.UnityMonetization$PlacementContentState
    }
    public getType():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.monetization.placementcontent.core.PlacementContent->type:java.lang.String
    }
    public isReady():boolean {
        // registers=3, insnsUnits=10, instructions=7, tries=0
        // field-ref: com.unity3d.services.monetization.placementcontent.core.PlacementContent->state:com.unity3d.services.monetization.UnityMonetization$PlacementContentState
        // field-ref: com.unity3d.services.monetization.UnityMonetization$PlacementContentState->READY:com.unity3d.services.monetization.UnityMonetization$PlacementContentState
    }
    public sendCustomEvent(com.unity3d.services.monetization.placementcontent.core.CustomEvent):void {
        // registers=8, insnsUnits=52, instructions=27, tries=0
        // const-string: "Could not send custom event due to app being null"
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.monetization.core.webview.WebViewEventCategory->PLACEMENT_CONTENT:com.unity3d.services.monetization.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.monetization.core.placementcontent.PlacementContentEvent->CUSTOM:com.unity3d.services.monetization.core.placementcontent.PlacementContentEvent
        // field-ref: com.unity3d.services.monetization.placementcontent.core.PlacementContent->placementId:java.lang.String
        // invoke: com.unity3d.services.monetization.placementcontent.core.CustomEvent.getCategory():java.lang.String
        // invoke: com.unity3d.services.monetization.placementcontent.core.PlacementContent.getDefaultEventCategory():java.lang.String
        // invoke: com.unity3d.services.monetization.placementcontent.core.CustomEvent.setCategory(java.lang.String):void
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.core.log.DeviceLog.warning(java.lang.String):void
        // invoke: com.unity3d.services.monetization.placementcontent.core.PlacementContent.getJsonForCustomEvent(com.unity3d.services.monetization.placementcontent.core.CustomEvent):org.json.JSONObject
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
    }
    public sendCustomEvent(java.lang.String, java.lang.String, java.util.Map):void {
        // registers=5, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.unity3d.services.monetization.placementcontent.core.CustomEvent
        // invoke: com.unity3d.services.monetization.placementcontent.core.CustomEvent.<init>(java.lang.String, java.lang.String, java.util.Map):void
        // invoke: com.unity3d.services.monetization.placementcontent.core.PlacementContent.sendCustomEvent(com.unity3d.services.monetization.placementcontent.core.CustomEvent):void
    }
    public sendCustomEvent(java.lang.String, java.util.Map):void {
        // registers=4, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.unity3d.services.monetization.placementcontent.core.CustomEvent
        // invoke: com.unity3d.services.monetization.placementcontent.core.CustomEvent.<init>(java.lang.String, java.util.Map):void
        // invoke: com.unity3d.services.monetization.placementcontent.core.PlacementContent.sendCustomEvent(com.unity3d.services.monetization.placementcontent.core.CustomEvent):void
    }
    public setState(com.unity3d.services.monetization.UnityMonetization$PlacementContentState):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.monetization.placementcontent.core.PlacementContent->state:com.unity3d.services.monetization.UnityMonetization$PlacementContentState
    }
}
