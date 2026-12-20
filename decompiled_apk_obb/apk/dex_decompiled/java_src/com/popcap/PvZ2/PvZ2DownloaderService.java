package com.popcap.PvZ2;
// SourceFile: PvZ2DownloaderService.java from classes2.dex
public class PvZ2DownloaderService extends com.google.android.vending.expansion.downloader.impl.DownloaderService {
    public static final byte[] SALT;

    static <clinit>():void {
        // registers=1, insnsUnits=24, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.popcap.PvZ2.PvZ2DownloaderService->SALT:byte[]
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloaderService.<init>():void
    }
    private native Native_getGooglePlayAPIKey():java.lang.String {
    }
    public getAlarmReceiverClassName():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: com.popcap.PvZ2.PvZ2AlarmReceiver
        // invoke: java.lang.Class.getName():java.lang.String
    }
    public getPublicKey():java.lang.String {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.popcap.PvZ2.PvZ2DownloaderService.Native_getGooglePlayAPIKey():java.lang.String
    }
    public getSALT():byte[] {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.popcap.PvZ2.PvZ2DownloaderService->SALT:byte[]
    }
}
