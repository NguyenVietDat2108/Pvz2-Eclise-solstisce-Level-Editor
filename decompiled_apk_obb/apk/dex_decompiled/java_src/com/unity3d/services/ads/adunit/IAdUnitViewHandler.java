package com.unity3d.services.ads.adunit;
// SourceFile: IAdUnitViewHandler.java from classes2.dex
public  abstract interface IAdUnitViewHandler {
    public abstract create(com.unity3d.services.ads.adunit.AdUnitActivity):boolean {
    }
    public abstract destroy():boolean {
    }
    public abstract getView():android.view.View {
    }
    public abstract onCreate(com.unity3d.services.ads.adunit.AdUnitActivity, android.os.Bundle):void {
    }
    public abstract onDestroy(com.unity3d.services.ads.adunit.AdUnitActivity):void {
    }
    public abstract onPause(com.unity3d.services.ads.adunit.AdUnitActivity):void {
    }
    public abstract onResume(com.unity3d.services.ads.adunit.AdUnitActivity):void {
    }
    public abstract onStart(com.unity3d.services.ads.adunit.AdUnitActivity):void {
    }
    public abstract onStop(com.unity3d.services.ads.adunit.AdUnitActivity):void {
    }
}
