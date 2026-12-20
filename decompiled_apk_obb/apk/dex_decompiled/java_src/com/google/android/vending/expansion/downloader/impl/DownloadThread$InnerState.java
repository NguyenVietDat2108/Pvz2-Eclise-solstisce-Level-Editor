package com.google.android.vending.expansion.downloader.impl;
// SourceFile: DownloadThread.java from classes2.dex
class DownloadThread$InnerState {
    public int mBytesNotified;
    public int mBytesSoFar;
    public int mBytesThisSession;
    public boolean mContinuingDownload;
    public java.lang.String mHeaderContentDisposition;
    public java.lang.String mHeaderContentLength;
    public java.lang.String mHeaderContentLocation;
    public java.lang.String mHeaderETag;
    public long mTimeLastNotification;

    private <init>():void {
        // registers=3, insnsUnits=17, instructions=9, tries=0
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$InnerState->mBytesSoFar:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$InnerState->mBytesThisSession:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$InnerState->mContinuingDownload:boolean
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$InnerState->mBytesNotified:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$InnerState->mTimeLastNotification:long
        // invoke: java.lang.Object.<init>():void
    }
    <init>(com.google.android.vending.expansion.downloader.impl.DownloadThread$1):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadThread$InnerState.<init>():void
    }
}
