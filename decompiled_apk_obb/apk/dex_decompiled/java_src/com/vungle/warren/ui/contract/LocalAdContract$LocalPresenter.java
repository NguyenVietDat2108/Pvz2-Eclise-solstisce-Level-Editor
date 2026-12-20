package com.vungle.warren.ui.contract;
// SourceFile: LocalAdContract.java from classes2.dex
public  abstract interface LocalAdContract$LocalPresenter implements com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter {
    public abstract onDownload():void {
    }
    public abstract onMediaError(java.lang.String):boolean {
    }
    public abstract onMute(boolean):void {
    }
    public abstract onPrivacy():void {
    }
    public abstract onProgressUpdate(int, float):void {
    }
    public abstract onVideoStart(int, float):void {
    }
}
