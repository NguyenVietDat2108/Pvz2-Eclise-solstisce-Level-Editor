package com.vungle.warren.downloader;
// SourceFile: DownloadRequestMediator.java from classes2.dex
class DownloadRequestMediator {
    private java.util.Map children;
    private java.util.concurrent.atomic.AtomicBoolean connectedAtomic;
    public final java.lang.String filePath;
    public final boolean isCacheable;
    public final java.lang.String key;
    private final java.util.concurrent.locks.ReentrantLock lock;
    public final java.lang.String metaPath;
    public final com.vungle.warren.downloader.AssetPriority priority;
    private java.util.concurrent.atomic.AtomicReference runnable;
    private java.util.concurrent.atomic.AtomicInteger statusAtomic;
    public final java.lang.String url;

    <init>(com.vungle.warren.downloader.DownloadRequest, com.vungle.warren.downloader.AssetDownloadListener, java.lang.String, java.lang.String, boolean, java.lang.String):void {
        // registers=9, insnsUnits=71, instructions=33, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicInteger
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // type-ref: java.util.concurrent.locks.ReentrantLock
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // type-ref: java.util.concurrent.atomic.AtomicReference
        // type-ref: androidx.core.util.Pair
        // field-ref: com.vungle.warren.downloader.DownloadRequestMediator->statusAtomic:java.util.concurrent.atomic.AtomicInteger
        // field-ref: com.vungle.warren.downloader.DownloadRequestMediator->children:java.util.Map
        // field-ref: com.vungle.warren.downloader.DownloadRequestMediator->lock:java.util.concurrent.locks.ReentrantLock
        // field-ref: com.vungle.warren.downloader.DownloadRequestMediator->connectedAtomic:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.vungle.warren.downloader.DownloadRequestMediator->runnable:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.vungle.warren.downloader.DownloadRequest->url:java.lang.String
        // field-ref: com.vungle.warren.downloader.DownloadRequestMediator->url:java.lang.String
        // field-ref: com.vungle.warren.downloader.DownloadRequestMediator->filePath:java.lang.String
        // field-ref: com.vungle.warren.downloader.DownloadRequestMediator->metaPath:java.lang.String
        // field-ref: com.vungle.warren.downloader.DownloadRequestMediator->isCacheable:boolean
        // field-ref: com.vungle.warren.downloader.DownloadRequestMediator->key:java.lang.String
        // field-ref: com.vungle.warren.downloader.DownloadRequestMediator->priority:com.vungle.warren.downloader.AssetPriority
        // field-ref: com.vungle.warren.downloader.DownloadRequestMediator->children:java.util.Map
        // field-ref: com.vungle.warren.downloader.DownloadRequest->id:java.lang.String
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicInteger.<init>(int):void
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>(int):void
        // invoke: java.util.concurrent.locks.ReentrantLock.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>(boolean):void
        // invoke: java.util.concurrent.atomic.AtomicReference.<init>():void
        // invoke: com.vungle.warren.downloader.DownloadRequest.getPriority():com.vungle.warren.downloader.AssetPriority
        // invoke: androidx.core.util.Pair.<init>(java.lang.Object, java.lang.Object):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    add(com.vungle.warren.downloader.DownloadRequest, com.vungle.warren.downloader.AssetDownloadListener):void {
        // registers=6, insnsUnits=18, instructions=11, tries=1
        // type-ref: androidx.core.util.Pair
        // field-ref: com.vungle.warren.downloader.DownloadRequestMediator->children:java.util.Map
        // field-ref: com.vungle.warren.downloader.DownloadRequest->id:java.lang.String
        // invoke: androidx.core.util.Pair.<init>(java.lang.Object, java.lang.Object):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    getPriority():com.vungle.warren.downloader.AssetPriority {
        // registers=5, insnsUnits=54, instructions=29, tries=0
        // type-ref: com.vungle.warren.downloader.AssetPriority
        // type-ref: androidx.core.util.Pair
        // type-ref: com.vungle.warren.downloader.DownloadRequest
        // field-ref: androidx.core.util.Pair->first:java.lang.Object
        // field-ref: androidx.core.util.Pair->first:java.lang.Object
        // invoke: com.vungle.warren.downloader.AssetPriority.<init>(int, int):void
        // invoke: com.vungle.warren.downloader.DownloadRequestMediator.values():java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.vungle.warren.downloader.DownloadRequest.getPriority():com.vungle.warren.downloader.AssetPriority
        // invoke: com.vungle.warren.downloader.AssetPriority.compareTo(java.lang.Object):int
    }
    public getRunnable():java.lang.Runnable {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: java.lang.Runnable
        // field-ref: com.vungle.warren.downloader.DownloadRequestMediator->runnable:java.util.concurrent.atomic.AtomicReference
        // invoke: java.util.concurrent.atomic.AtomicReference.get():java.lang.Object
    }
    public getStatus():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.vungle.warren.downloader.DownloadRequestMediator->statusAtomic:java.util.concurrent.atomic.AtomicInteger
        // invoke: java.util.concurrent.atomic.AtomicInteger.get():int
    }
    is(int):boolean {
        // registers=3, insnsUnits=12, instructions=8, tries=0
        // field-ref: com.vungle.warren.downloader.DownloadRequestMediator->statusAtomic:java.util.concurrent.atomic.AtomicInteger
        // invoke: java.util.concurrent.atomic.AtomicInteger.get():int
    }
    isConnected():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.vungle.warren.downloader.DownloadRequestMediator->connectedAtomic:java.util.concurrent.atomic.AtomicBoolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.get():boolean
    }
    isPausable():boolean {
        // registers=4, insnsUnits=37, instructions=21, tries=0
        // type-ref: androidx.core.util.Pair
        // type-ref: com.vungle.warren.downloader.DownloadRequest
        // field-ref: androidx.core.util.Pair->first:java.lang.Object
        // field-ref: androidx.core.util.Pair->first:java.lang.Object
        // field-ref: com.vungle.warren.downloader.DownloadRequest->pauseOnConnectionLost:boolean
        // invoke: com.vungle.warren.downloader.DownloadRequestMediator.values():java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
    }
    lock():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.vungle.warren.downloader.DownloadRequestMediator->lock:java.util.concurrent.locks.ReentrantLock
        // invoke: java.util.concurrent.locks.ReentrantLock.lock():void
    }
    remove(com.vungle.warren.downloader.DownloadRequest):androidx.core.util.Pair {
        // registers=3, insnsUnits=16, instructions=11, tries=1
        // type-ref: androidx.core.util.Pair
        // field-ref: com.vungle.warren.downloader.DownloadRequestMediator->children:java.util.Map
        // field-ref: com.vungle.warren.downloader.DownloadRequest->id:java.lang.String
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
    }
    requests():java.util.List {
        // registers=4, insnsUnits=39, instructions=23, tries=1
        // type-ref: java.util.ArrayList
        // type-ref: androidx.core.util.Pair
        // field-ref: androidx.core.util.Pair->first:java.lang.Object
        // invoke: com.vungle.warren.downloader.DownloadRequestMediator.values():java.util.List
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    set(int):void {
        // registers=4, insnsUnits=16, instructions=9, tries=0
        // field-ref: com.vungle.warren.downloader.DownloadRequestMediator->statusAtomic:java.util.concurrent.atomic.AtomicInteger
        // field-ref: com.vungle.warren.downloader.DownloadRequestMediator->statusAtomic:java.util.concurrent.atomic.AtomicInteger
        // invoke: java.util.concurrent.atomic.AtomicInteger.get():int
        // invoke: java.util.concurrent.atomic.AtomicInteger.set(int):void
    }
    setConnected(boolean):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.vungle.warren.downloader.DownloadRequestMediator->connectedAtomic:java.util.concurrent.atomic.AtomicBoolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.set(boolean):void
    }
    public setRunnable(java.lang.Runnable):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.vungle.warren.downloader.DownloadRequestMediator->runnable:java.util.concurrent.atomic.AtomicReference
        // invoke: java.util.concurrent.atomic.AtomicReference.set(java.lang.Object):void
    }
    unlock():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.vungle.warren.downloader.DownloadRequestMediator->lock:java.util.concurrent.locks.ReentrantLock
        // invoke: java.util.concurrent.locks.ReentrantLock.unlock():void
    }
    values():java.util.List {
        // registers=3, insnsUnits=17, instructions=11, tries=1
        // type-ref: java.util.ArrayList
        // field-ref: com.vungle.warren.downloader.DownloadRequestMediator->children:java.util.Map
        // invoke: java.util.Map.values():java.util.Collection
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
    }
}
