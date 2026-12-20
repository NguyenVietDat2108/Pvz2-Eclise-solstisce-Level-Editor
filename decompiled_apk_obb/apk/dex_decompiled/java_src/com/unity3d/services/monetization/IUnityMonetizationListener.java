package com.unity3d.services.monetization;
// SourceFile: IUnityMonetizationListener.java from classes2.dex
public  abstract interface IUnityMonetizationListener implements com.unity3d.services.IUnityServicesListener {
    public abstract onPlacementContentReady(java.lang.String, com.unity3d.services.monetization.placementcontent.core.PlacementContent):void {
    }
    public abstract onPlacementContentStateChange(java.lang.String, com.unity3d.services.monetization.placementcontent.core.PlacementContent, com.unity3d.services.monetization.UnityMonetization$PlacementContentState, com.unity3d.services.monetization.UnityMonetization$PlacementContentState):void {
    }
}
