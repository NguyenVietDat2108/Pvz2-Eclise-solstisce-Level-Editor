package com.google.android.vending.expansion.downloader.impl;
// SourceFile: DownloadThread.java from classes2.dex
class DownloadThread$State {
    public boolean mCountRetry;
    public java.lang.String mFilename;
    public boolean mGotData;
    public java.lang.String mNewUri;
    public int mRedirectCount;
    public java.lang.String mRequestUri;
    public int mRetryAfter;
    public java.io.FileOutputStream mStream;

    public <init>(com.google.android.vending.expansion.downloader.impl.DownloadInfo, com.google.android.vending.expansion.downloader.impl.DownloaderService):void {
        // registers=4, insnsUnits=29, instructions=15, tries=0
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$State->mCountRetry:boolean
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$State->mRetryAfter:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$State->mRedirectCount:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$State->mGotData:boolean
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mRedirectCount:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$State->mRedirectCount:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mUri:java.lang.String
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$State->mRequestUri:java.lang.String
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mFileName:java.lang.String
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$State->mFilename:java.lang.String
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloaderService.generateTempSaveFileName(java.lang.String):java.lang.String
    }
}
