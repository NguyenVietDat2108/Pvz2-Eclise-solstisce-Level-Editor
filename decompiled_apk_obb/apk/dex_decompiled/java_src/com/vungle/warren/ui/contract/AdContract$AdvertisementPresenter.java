package com.vungle.warren.ui.contract;
// SourceFile: AdContract.java from classes2.dex
public  abstract interface AdContract$AdvertisementPresenter implements com.vungle.warren.ui.JavascriptBridge$MraidHandler {
    public abstract attach(com.vungle.warren.ui.contract.AdContract$AdView, com.vungle.warren.ui.state.OptionsState):void {
    }
    public abstract detach(int):void {
    }
    public abstract generateSaveState(com.vungle.warren.ui.state.OptionsState):void {
    }
    public abstract handleExit():boolean {
    }
    public abstract onViewConfigurationChanged():void {
    }
    public abstract restoreFromSave(com.vungle.warren.ui.state.OptionsState):void {
    }
    public abstract setEventListener(com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter$EventListener):void {
    }
    public abstract start():void {
    }
    public abstract stop(int):void {
    }
}
