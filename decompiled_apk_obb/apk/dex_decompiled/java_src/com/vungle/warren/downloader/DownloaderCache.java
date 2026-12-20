package com.vungle.warren.downloader;
// SourceFile: DownloaderCache.java from classes2.dex
public  abstract interface DownloaderCache {
    public abstract clear():void {
    }
    public abstract deleteAndRemove(java.io.File):boolean {
    }
    public abstract deleteContents(java.io.File):boolean {
    }
    public abstract getCacheUpdateTimestamp(java.io.File):long {
    }
    public abstract getFile(java.lang.String):java.io.File {
    }
    public abstract getMetaFile(java.io.File):java.io.File {
    }
    public abstract init():void {
    }
    public abstract onCacheHit(java.io.File, long):void {
    }
    public abstract purge():java.util.List {
    }
    public abstract setCacheLastUpdateTimestamp(java.io.File, long):void {
    }
    public abstract startTracking(java.io.File):void {
    }
    public abstract stopTracking(java.io.File):void {
    }
}
