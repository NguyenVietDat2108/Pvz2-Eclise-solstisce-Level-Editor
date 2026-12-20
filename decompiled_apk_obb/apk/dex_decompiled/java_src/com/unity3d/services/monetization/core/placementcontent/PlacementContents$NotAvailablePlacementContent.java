package com.unity3d.services.monetization.core.placementcontent;
// SourceFile: PlacementContents.java from classes2.dex
final class PlacementContents$NotAvailablePlacementContent extends com.unity3d.services.monetization.placementcontent.core.PlacementContent {
    public <init>(java.lang.String, java.util.Map):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.unity3d.services.monetization.placementcontent.core.PlacementContent.<init>(java.lang.String, java.util.Map):void
    }
    protected getDefaultEventCategory():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "NOT_AVAILABLE"
    }
    public getState():com.unity3d.services.monetization.UnityMonetization$PlacementContentState {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.monetization.UnityMonetization$PlacementContentState->NOT_AVAILABLE:com.unity3d.services.monetization.UnityMonetization$PlacementContentState
    }
    public isReady():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public sendCustomEvent(com.unity3d.services.monetization.placementcontent.core.CustomEvent):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
}
