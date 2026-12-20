package com.vungle.warren.downloader;
// SourceFile: DownloadRequest.java from classes2.dex
public class DownloadRequest {
    private java.util.concurrent.atomic.AtomicBoolean cancelled;
    public final java.lang.String cookieString;
    final java.lang.String id;
    public final int networkType;
    public final java.lang.String path;
    public final boolean pauseOnConnectionLost;
    private java.util.concurrent.atomic.AtomicReference priority;
    public final java.lang.String url;

    public <init>(int, int, java.lang.String, java.lang.String, boolean, java.lang.String):void {
        // registers=14, insnsUnits=16, instructions=11, tries=0
        // type-ref: com.vungle.warren.downloader.AssetPriority
        // invoke: com.vungle.warren.downloader.AssetPriority.<init>(int, int):void
        // invoke: com.vungle.warren.downloader.DownloadRequest.<init>(int, com.vungle.warren.downloader.AssetPriority, java.lang.String, java.lang.String, boolean, java.lang.String):void
    }
    public <init>(int, com.vungle.warren.downloader.AssetPriority, java.lang.String, java.lang.String, boolean, java.lang.String):void {
        // registers=9, insnsUnits=88, instructions=41, tries=0
        // const-string: "_"
        // const-string: "Url or path is empty"
        // type-ref: java.util.concurrent.atomic.AtomicReference
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.vungle.warren.downloader.DownloadRequest->priority:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.vungle.warren.downloader.DownloadRequest->cancelled:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.vungle.warren.downloader.DownloadRequest->networkType:int
        // field-ref: com.vungle.warren.downloader.DownloadRequest->priority:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.vungle.warren.downloader.DownloadRequest->url:java.lang.String
        // field-ref: com.vungle.warren.downloader.DownloadRequest->path:java.lang.String
        // field-ref: com.vungle.warren.downloader.DownloadRequest->id:java.lang.String
        // field-ref: com.vungle.warren.downloader.DownloadRequest->pauseOnConnectionLost:boolean
        // field-ref: com.vungle.warren.downloader.DownloadRequest->cookieString:java.lang.String
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicReference.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>(boolean):void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.util.concurrent.atomic.AtomicReference.set(java.lang.Object):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.String.getBytes():byte[]
        // invoke: java.util.UUID.nameUUIDFromBytes(byte[]):java.util.UUID
        // invoke: java.util.UUID.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public <init>(java.lang.String, java.lang.String):void {
        // registers=10, insnsUnits=11, instructions=9, tries=0
        // invoke: com.vungle.warren.downloader.DownloadRequest.<init>(int, int, java.lang.String, java.lang.String, boolean, java.lang.String):void
    }
    public <init>(java.lang.String, java.lang.String, java.lang.String):void {
        // registers=11, insnsUnits=11, instructions=9, tries=0
        // invoke: com.vungle.warren.downloader.DownloadRequest.<init>(int, int, java.lang.String, java.lang.String, boolean, java.lang.String):void
    }
    cancel():void {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.vungle.warren.downloader.DownloadRequest->cancelled:java.util.concurrent.atomic.AtomicBoolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.set(boolean):void
    }
    public getPriority():com.vungle.warren.downloader.AssetPriority {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.vungle.warren.downloader.AssetPriority
        // field-ref: com.vungle.warren.downloader.DownloadRequest->priority:java.util.concurrent.atomic.AtomicReference
        // invoke: java.util.concurrent.atomic.AtomicReference.get():java.lang.Object
    }
    isCancelled():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.vungle.warren.downloader.DownloadRequest->cancelled:java.util.concurrent.atomic.AtomicBoolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.get():boolean
    }
    public setPriority(com.vungle.warren.downloader.AssetPriority):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.vungle.warren.downloader.DownloadRequest->priority:java.util.concurrent.atomic.AtomicReference
        // invoke: java.util.concurrent.atomic.AtomicReference.set(java.lang.Object):void
    }
    public toString():java.lang.String {
        // registers=4, insnsUnits=109, instructions=44, tries=0
        // const-string: "DownloadRequest{networkType="
        // const-string: ", priority="
        // const-string: ", url='"
        // const-string: ", path='"
        // const-string: ", pauseOnConnectionLost="
        // const-string: ", id='"
        // const-string: ", cookieString='"
        // const-string: ", cancelled="
        // type-ref: java.lang.StringBuilder
        // field-ref: com.vungle.warren.downloader.DownloadRequest->networkType:int
        // field-ref: com.vungle.warren.downloader.DownloadRequest->priority:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.vungle.warren.downloader.DownloadRequest->url:java.lang.String
        // field-ref: com.vungle.warren.downloader.DownloadRequest->path:java.lang.String
        // field-ref: com.vungle.warren.downloader.DownloadRequest->pauseOnConnectionLost:boolean
        // field-ref: com.vungle.warren.downloader.DownloadRequest->id:java.lang.String
        // field-ref: com.vungle.warren.downloader.DownloadRequest->cookieString:java.lang.String
        // field-ref: com.vungle.warren.downloader.DownloadRequest->cancelled:java.util.concurrent.atomic.AtomicBoolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
