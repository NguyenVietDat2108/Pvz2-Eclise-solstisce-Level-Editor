package com.unity3d.services.ar.view;
// SourceFile: ARViewHandler.java from classes2.dex
public class ARViewHandler implements com.unity3d.services.ads.adunit.IAdUnitViewHandler {
    private com.unity3d.services.ar.view.ARView _arView;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public create(com.unity3d.services.ads.adunit.AdUnitActivity):boolean {
        // registers=4, insnsUnits=20, instructions=11, tries=0
        // type-ref: com.unity3d.services.ar.view.ARView
        // field-ref: com.unity3d.services.ar.view.ARViewHandler->_arView:com.unity3d.services.ar.view.ARView
        // field-ref: com.unity3d.services.ar.view.ARViewHandler->_arView:com.unity3d.services.ar.view.ARView
        // invoke: com.unity3d.services.ar.ARCheck.isFrameworkPresent():boolean
        // invoke: com.unity3d.services.ar.view.ARView.<init>(android.content.Context):void
    }
    public destroy():boolean {
        // registers=2, insnsUnits=12, instructions=7, tries=0
        // field-ref: com.unity3d.services.ar.view.ARViewHandler->_arView:com.unity3d.services.ar.view.ARView
        // field-ref: com.unity3d.services.ar.view.ARViewHandler->_arView:com.unity3d.services.ar.view.ARView
        // invoke: com.unity3d.services.core.misc.ViewUtilities.removeViewFromParent(android.view.View):void
    }
    public getView():android.view.View {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.ar.view.ARViewHandler->_arView:com.unity3d.services.ar.view.ARView
    }
    public onCreate(com.unity3d.services.ads.adunit.AdUnitActivity, android.os.Bundle):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.unity3d.services.ar.view.ARViewHandler.create(com.unity3d.services.ads.adunit.AdUnitActivity):boolean
    }
    public onDestroy(com.unity3d.services.ads.adunit.AdUnitActivity):void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // invoke: com.unity3d.services.ads.adunit.AdUnitActivity.isFinishing():boolean
        // invoke: com.unity3d.services.ar.view.ARViewHandler.destroy():boolean
    }
    public onPause(com.unity3d.services.ads.adunit.AdUnitActivity):void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.unity3d.services.ar.view.ARViewHandler->_arView:com.unity3d.services.ar.view.ARView
        // invoke: com.unity3d.services.ar.view.ARView.onPause():void
    }
    public onResume(com.unity3d.services.ads.adunit.AdUnitActivity):void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.unity3d.services.ar.view.ARViewHandler->_arView:com.unity3d.services.ar.view.ARView
        // invoke: com.unity3d.services.ar.view.ARView.onResume():void
    }
    public onStart(com.unity3d.services.ads.adunit.AdUnitActivity):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onStop(com.unity3d.services.ads.adunit.AdUnitActivity):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
}
