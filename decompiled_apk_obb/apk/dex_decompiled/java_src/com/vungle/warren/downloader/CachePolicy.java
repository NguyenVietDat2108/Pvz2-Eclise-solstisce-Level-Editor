package com.vungle.warren.downloader;
// SourceFile: CachePolicy.java from classes2.dex
public  abstract interface CachePolicy {
    public abstract clean():void {
    }
    public abstract getOrderedCacheItems():java.util.List {
    }
    public abstract load():void {
    }
    public abstract put(java.lang.Object, long):void {
    }
    public abstract remove(java.lang.Object):void {
    }
    public abstract save():void {
    }
}
