package com.google.android.vending.expansion.downloader;
// SourceFile: DownloadProgressInfo.java from classes2.dex
public class DownloadProgressInfo implements android.os.Parcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    public float mCurrentSpeed;
    public long mOverallProgress;
    public long mOverallTotal;
    public long mTimeRemaining;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.vending.expansion.downloader.DownloadProgressInfo$1
        // field-ref: com.google.android.vending.expansion.downloader.DownloadProgressInfo->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.vending.expansion.downloader.DownloadProgressInfo$1.<init>():void
    }
    public <init>(long, long, long, float):void {
        // registers=8, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.android.vending.expansion.downloader.DownloadProgressInfo->mOverallTotal:long
        // field-ref: com.google.android.vending.expansion.downloader.DownloadProgressInfo->mOverallProgress:long
        // field-ref: com.google.android.vending.expansion.downloader.DownloadProgressInfo->mTimeRemaining:long
        // field-ref: com.google.android.vending.expansion.downloader.DownloadProgressInfo->mCurrentSpeed:float
        // invoke: java.lang.Object.<init>():void
    }
    public <init>(android.os.Parcel):void {
        // registers=4, insnsUnits=28, instructions=14, tries=0
        // field-ref: com.google.android.vending.expansion.downloader.DownloadProgressInfo->mOverallTotal:long
        // field-ref: com.google.android.vending.expansion.downloader.DownloadProgressInfo->mOverallProgress:long
        // field-ref: com.google.android.vending.expansion.downloader.DownloadProgressInfo->mTimeRemaining:long
        // field-ref: com.google.android.vending.expansion.downloader.DownloadProgressInfo->mCurrentSpeed:float
        // invoke: java.lang.Object.<init>():void
        // invoke: android.os.Parcel.readLong():long
        // invoke: android.os.Parcel.readLong():long
        // invoke: android.os.Parcel.readLong():long
        // invoke: android.os.Parcel.readFloat():float
    }
    public describeContents():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public writeToParcel(android.os.Parcel, int):void {
        // registers=5, insnsUnits=21, instructions=9, tries=0
        // field-ref: com.google.android.vending.expansion.downloader.DownloadProgressInfo->mOverallTotal:long
        // field-ref: com.google.android.vending.expansion.downloader.DownloadProgressInfo->mOverallProgress:long
        // field-ref: com.google.android.vending.expansion.downloader.DownloadProgressInfo->mTimeRemaining:long
        // field-ref: com.google.android.vending.expansion.downloader.DownloadProgressInfo->mCurrentSpeed:float
        // invoke: android.os.Parcel.writeLong(long):void
        // invoke: android.os.Parcel.writeLong(long):void
        // invoke: android.os.Parcel.writeLong(long):void
        // invoke: android.os.Parcel.writeFloat(float):void
    }
}
