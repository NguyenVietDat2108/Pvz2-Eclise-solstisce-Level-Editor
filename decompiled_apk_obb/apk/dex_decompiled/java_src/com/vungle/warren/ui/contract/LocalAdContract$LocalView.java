package com.vungle.warren.ui.contract;
// SourceFile: LocalAdContract.java from classes2.dex
public  abstract interface LocalAdContract$LocalView implements com.vungle.warren.ui.contract.AdContract$AdView {
    public abstract getVideoPosition():int {
    }
    public abstract isDialogVisible():boolean {
    }
    public abstract isVideoPlaying():boolean {
    }
    public abstract pauseVideo():void {
    }
    public abstract playVideo(java.io.File, boolean, int):void {
    }
    public abstract showCTAOverlay(boolean, boolean):void {
    }
}
