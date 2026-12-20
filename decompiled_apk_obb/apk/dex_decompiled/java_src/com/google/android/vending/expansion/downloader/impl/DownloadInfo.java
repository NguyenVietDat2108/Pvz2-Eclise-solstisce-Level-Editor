package com.google.android.vending.expansion.downloader.impl;
// SourceFile: DownloadInfo.java from classes2.dex
public class DownloadInfo {
    public int mControl;
    public long mCurrentBytes;
    public java.lang.String mETag;
    public final java.lang.String mFileName;
    public int mFuzz;
    public final int mIndex;
    boolean mInitialized;
    public long mLastMod;
    public int mNumFailed;
    public int mRedirectCount;
    public int mRetryAfter;
    public int mStatus;
    public long mTotalBytes;
    public java.lang.String mUri;

    public <init>(int, java.lang.String, java.lang.String):void {
        // registers=5, insnsUnits=18, instructions=9, tries=0
        // field-ref: com.google.android.vending.expansion.downloader.Helpers->sRandom:java.util.Random
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mFuzz:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mFileName:java.lang.String
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mIndex:int
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.Random.nextInt(int):int
    }
    public logVerboseInfo():void {
        // registers=5, insnsUnits=270, instructions=111, tries=0
        // const-string: "LVLDL"
        // const-string: "Service adding new entry"
        // const-string: "FILENAME: "
        // const-string: "URI     : "
        // const-string: "CONTROL : "
        // const-string: "STATUS  : "
        // const-string: "FAILED_C: "
        // const-string: "RETRY_AF: "
        // const-string: "REDIRECT: "
        // const-string: "LAST_MOD: "
        // const-string: "TOTAL   : "
        // const-string: "CURRENT : "
        // const-string: "ETAG    : "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mFileName:java.lang.String
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mUri:java.lang.String
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mFileName:java.lang.String
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mControl:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mStatus:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mNumFailed:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mRetryAfter:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mRedirectCount:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mLastMod:long
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mTotalBytes:long
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mCurrentBytes:long
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mETag:java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
    }
    public resetDownload():void {
        // registers=4, insnsUnits=22, instructions=12, tries=0
        // const-string: ""
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mCurrentBytes:long
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mETag:java.lang.String
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mLastMod:long
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mStatus:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mControl:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mNumFailed:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mRetryAfter:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mRedirectCount:int
    }
    public restartTime(long):long {
        // registers=6, insnsUnits=31, instructions=20, tries=0
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mNumFailed:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mRetryAfter:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mLastMod:long
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mLastMod:long
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mFuzz:int
    }
}
