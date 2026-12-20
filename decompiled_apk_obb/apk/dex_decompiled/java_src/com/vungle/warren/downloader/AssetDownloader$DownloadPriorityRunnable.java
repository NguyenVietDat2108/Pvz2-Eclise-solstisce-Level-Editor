package com.vungle.warren.downloader;
// SourceFile: AssetDownloader.java from classes2.dex
public abstract class AssetDownloader$DownloadPriorityRunnable implements java.lang.Comparable, java.lang.Runnable {
    private static final java.util.concurrent.atomic.AtomicInteger seq;
    private final com.vungle.warren.downloader.DownloadRequestMediator mediator;
    private final int order;
    private final com.vungle.warren.downloader.AssetPriority priority;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicInteger
        // field-ref: com.vungle.warren.downloader.AssetDownloader$DownloadPriorityRunnable->seq:java.util.concurrent.atomic.AtomicInteger
        // invoke: java.util.concurrent.atomic.AtomicInteger.<init>():void
    }
    <init>(com.vungle.warren.downloader.AssetPriority):void {
        // registers=3, insnsUnits=17, instructions=9, tries=0
        // field-ref: com.vungle.warren.downloader.AssetDownloader$DownloadPriorityRunnable->seq:java.util.concurrent.atomic.AtomicInteger
        // field-ref: com.vungle.warren.downloader.AssetDownloader$DownloadPriorityRunnable->order:int
        // field-ref: com.vungle.warren.downloader.AssetDownloader$DownloadPriorityRunnable->priority:com.vungle.warren.downloader.AssetPriority
        // field-ref: com.vungle.warren.downloader.AssetDownloader$DownloadPriorityRunnable->mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicInteger.incrementAndGet():int
    }
    <init>(com.vungle.warren.downloader.DownloadRequestMediator):void {
        // registers=3, insnsUnits=21, instructions=10, tries=0
        // field-ref: com.vungle.warren.downloader.AssetDownloader$DownloadPriorityRunnable->seq:java.util.concurrent.atomic.AtomicInteger
        // field-ref: com.vungle.warren.downloader.AssetDownloader$DownloadPriorityRunnable->order:int
        // field-ref: com.vungle.warren.downloader.AssetDownloader$DownloadPriorityRunnable->mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.DownloadRequestMediator->priority:com.vungle.warren.downloader.AssetPriority
        // field-ref: com.vungle.warren.downloader.AssetDownloader$DownloadPriorityRunnable->priority:com.vungle.warren.downloader.AssetPriority
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicInteger.incrementAndGet():int
        // invoke: com.vungle.warren.downloader.DownloadRequestMediator.setRunnable(java.lang.Runnable):void
    }
    public compareTo(java.lang.Object):int {
        // registers=4, insnsUnits=39, instructions=21, tries=0
        // type-ref: com.vungle.warren.downloader.AssetDownloader$DownloadPriorityRunnable
        // type-ref: com.vungle.warren.downloader.AssetDownloader$DownloadPriorityRunnable
        // field-ref: com.vungle.warren.downloader.AssetDownloader$DownloadPriorityRunnable->order:int
        // field-ref: com.vungle.warren.downloader.AssetDownloader$DownloadPriorityRunnable->order:int
        // invoke: com.vungle.warren.downloader.AssetDownloader$DownloadPriorityRunnable.getPriority():com.vungle.warren.downloader.AssetPriority
        // invoke: com.vungle.warren.downloader.AssetDownloader$DownloadPriorityRunnable.getPriority():com.vungle.warren.downloader.AssetPriority
        // invoke: com.vungle.warren.downloader.AssetPriority.compareTo(java.lang.Object):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.compareTo(java.lang.Integer):int
    }
    getPriority():com.vungle.warren.downloader.AssetPriority {
        // registers=2, insnsUnits=12, instructions=7, tries=0
        // field-ref: com.vungle.warren.downloader.AssetDownloader$DownloadPriorityRunnable->mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader$DownloadPriorityRunnable->priority:com.vungle.warren.downloader.AssetPriority
        // invoke: com.vungle.warren.downloader.DownloadRequestMediator.getPriority():com.vungle.warren.downloader.AssetPriority
    }
}
