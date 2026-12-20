package com.google.android.vending.expansion.downloader;
// SourceFile: IDownloaderService.java from classes2.dex
public  abstract interface IDownloaderService {
    public static final int FLAGS_DOWNLOAD_OVER_CELLULAR;

    public abstract onClientUpdated(android.os.Messenger):void {
    }
    public abstract requestAbortDownload():void {
    }
    public abstract requestContinueDownload():void {
    }
    public abstract requestDownloadStatus():void {
    }
    public abstract requestPauseDownload():void {
    }
    public abstract setDownloadFlags(int):void {
    }
}
