package com.unity3d.services.monetization.core.api;
// SourceFile: MonetizationListener.java from classes2.dex
public class MonetizationListener {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static isMonetizationEnabled(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=18, instructions=10, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.unity3d.services.monetization.core.properties.ClientProperties.isMonetizationEnabled():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static sendPlacementContentReady(java.lang.String, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=5, insnsUnits=40, instructions=21, tries=1
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.monetization.core.placementcontent.PlacementContentListenerError->PLACEMENTCONTENT_LISTENER_ERROR:com.unity3d.services.monetization.core.placementcontent.PlacementContentListenerError
        // field-ref: com.unity3d.services.monetization.core.placementcontent.PlacementContentListenerError->PLACEMENTCONTENT_LISTENER_NULL:com.unity3d.services.monetization.core.placementcontent.PlacementContentListenerError
        // invoke: com.unity3d.services.monetization.core.properties.ClientProperties.getListener():com.unity3d.services.monetization.IUnityMonetizationListener
        // invoke: com.unity3d.services.monetization.core.placementcontent.PlacementContents.getPlacementContent(java.lang.String):com.unity3d.services.monetization.placementcontent.core.PlacementContent
        // invoke: com.unity3d.services.monetization.IUnityMonetizationListener.onPlacementContentReady(java.lang.String, com.unity3d.services.monetization.placementcontent.core.PlacementContent):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
    public static sendPlacementContentStateChanged(java.lang.String, java.lang.String, java.lang.String, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=7, insnsUnits=48, instructions=25, tries=1
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.monetization.core.placementcontent.PlacementContentListenerError->PLACEMENTCONTENT_LISTENER_ERROR:com.unity3d.services.monetization.core.placementcontent.PlacementContentListenerError
        // field-ref: com.unity3d.services.monetization.core.placementcontent.PlacementContentListenerError->PLACEMENTCONTENT_LISTENER_NULL:com.unity3d.services.monetization.core.placementcontent.PlacementContentListenerError
        // invoke: com.unity3d.services.monetization.core.properties.ClientProperties.getListener():com.unity3d.services.monetization.IUnityMonetizationListener
        // invoke: com.unity3d.services.monetization.core.placementcontent.PlacementContents.getPlacementContent(java.lang.String):com.unity3d.services.monetization.placementcontent.core.PlacementContent
        // invoke: com.unity3d.services.monetization.UnityMonetization$PlacementContentState.valueOf(java.lang.String):com.unity3d.services.monetization.UnityMonetization$PlacementContentState
        // invoke: com.unity3d.services.monetization.UnityMonetization$PlacementContentState.valueOf(java.lang.String):com.unity3d.services.monetization.UnityMonetization$PlacementContentState
        // invoke: com.unity3d.services.monetization.IUnityMonetizationListener.onPlacementContentStateChange(java.lang.String, com.unity3d.services.monetization.placementcontent.core.PlacementContent, com.unity3d.services.monetization.UnityMonetization$PlacementContentState, com.unity3d.services.monetization.UnityMonetization$PlacementContentState):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
}
