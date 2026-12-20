package com.unity3d.services.monetization;
// SourceFile: UnityMonetization.java from classes2.dex
public class UnityMonetization {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static getListener():com.unity3d.services.monetization.IUnityMonetizationListener {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.unity3d.services.monetization.core.properties.ClientProperties.getListener():com.unity3d.services.monetization.IUnityMonetizationListener
    }
    public static getPlacementContent(java.lang.String):com.unity3d.services.monetization.placementcontent.core.PlacementContent {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.unity3d.services.monetization.core.placementcontent.PlacementContents.getPlacementContent(java.lang.String):com.unity3d.services.monetization.placementcontent.core.PlacementContent
    }
    public static getPlacementContent(java.lang.String, java.lang.Class):com.unity3d.services.monetization.placementcontent.core.PlacementContent {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.unity3d.services.monetization.core.placementcontent.PlacementContents.getPlacementContent(java.lang.String, java.lang.Class):com.unity3d.services.monetization.placementcontent.core.PlacementContent
    }
    public static initialize(android.app.Activity, java.lang.String, com.unity3d.services.monetization.IUnityMonetizationListener):void {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: com.unity3d.services.monetization.UnityMonetization.initialize(android.app.Activity, java.lang.String, com.unity3d.services.monetization.IUnityMonetizationListener, boolean):void
    }
    public static initialize(android.app.Activity, java.lang.String, com.unity3d.services.monetization.IUnityMonetizationListener, boolean):void {
        // registers=11, insnsUnits=25, instructions=14, tries=0
        // invoke: com.unity3d.services.core.log.DeviceLog.entered():void
        // invoke: com.unity3d.services.monetization.UnityMonetization.setListener(com.unity3d.services.monetization.IUnityMonetizationListener):void
        // invoke: com.unity3d.services.monetization.core.properties.ClientProperties.setMonetizationEnabled(boolean):void
        // invoke: android.app.Activity.getApplicationContext():android.content.Context
        // invoke: com.unity3d.services.UnityServices.initialize(android.content.Context, java.lang.String, com.unity3d.services.IUnityServicesListener, boolean, boolean, com.unity3d.ads.IUnityAdsInitializationListener):void
    }
    public static isReady(java.lang.String):boolean {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.unity3d.services.monetization.core.placementcontent.PlacementContents.isReady(java.lang.String):boolean
    }
    public static setListener(com.unity3d.services.monetization.IUnityMonetizationListener):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.unity3d.services.monetization.core.properties.ClientProperties.setListener(com.unity3d.services.monetization.IUnityMonetizationListener):void
    }
}
