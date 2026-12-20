package com.vungle.warren.downloader;
// SourceFile: AssetDownloadListener.java from classes2.dex
public  abstract interface AssetDownloadListener {
    public abstract onError(com.vungle.warren.downloader.AssetDownloadListener$DownloadError, com.vungle.warren.downloader.DownloadRequest):void {
    }
    public abstract onProgress(com.vungle.warren.downloader.AssetDownloadListener$Progress, com.vungle.warren.downloader.DownloadRequest):void {
    }
    public abstract onSuccess(java.io.File, com.vungle.warren.downloader.DownloadRequest):void {
    }
}
