package com.vungle.warren;
// SourceFile: AdLoader.java from classes2.dex
abstract interface AdLoader$DownloadCallback {
    public abstract onDownloadCompleted(com.vungle.warren.AdRequest, java.lang.String):void {
    }
    public abstract onDownloadFailed(com.vungle.warren.error.VungleException, com.vungle.warren.AdRequest, java.lang.String):void {
    }
    public abstract onReady(com.vungle.warren.AdRequest, com.vungle.warren.model.Placement, com.vungle.warren.model.Advertisement):void {
    }
}
