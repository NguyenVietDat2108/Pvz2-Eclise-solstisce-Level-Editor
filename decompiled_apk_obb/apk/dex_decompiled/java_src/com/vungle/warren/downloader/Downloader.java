package com.vungle.warren.downloader;
// SourceFile: Downloader.java from classes2.dex
public  abstract interface Downloader {
    public abstract cancel(com.vungle.warren.downloader.DownloadRequest):void {
    }
    public abstract cancelAll():void {
    }
    public abstract cancelAndAwait(com.vungle.warren.downloader.DownloadRequest, long):boolean {
    }
    public abstract clearCache():void {
    }
    public abstract download(com.vungle.warren.downloader.DownloadRequest, com.vungle.warren.downloader.AssetDownloadListener):void {
    }
    public abstract dropCache(java.lang.String):boolean {
    }
    public abstract getAllRequests():java.util.List {
    }
    public abstract init():void {
    }
    public abstract isCacheEnabled():boolean {
    }
    public abstract setCacheEnabled(boolean):void {
    }
    public abstract setProgressStep(int):void {
    }
    public abstract updatePriority(com.vungle.warren.downloader.DownloadRequest):void {
    }
}
