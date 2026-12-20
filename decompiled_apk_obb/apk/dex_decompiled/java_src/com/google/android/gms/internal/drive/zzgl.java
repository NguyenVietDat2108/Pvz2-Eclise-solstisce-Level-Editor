package com.google.android.gms.internal.drive;
// from classes2.dex
final class zzgl extends com.google.android.gms.internal.drive.zzl {
    private final com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder zzdx;
    private final com.google.android.gms.drive.DriveFile$DownloadProgressListener zziq;

    <init>(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder, com.google.android.gms.drive.DriveFile$DownloadProgressListener):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzgl->zzdx:com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder
        // field-ref: com.google.android.gms.internal.drive.zzgl->zziq:com.google.android.gms.drive.DriveFile$DownloadProgressListener
        // invoke: com.google.android.gms.internal.drive.zzl.<init>():void
    }
    public final zza(com.google.android.gms.common.api.Status):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzal
        // field-ref: com.google.android.gms.internal.drive.zzgl->zzdx:com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder
        // invoke: com.google.android.gms.internal.drive.zzal.<init>(com.google.android.gms.common.api.Status, com.google.android.gms.drive.DriveContents):void
        // invoke: com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder.setResult(java.lang.Object):void
    }
    public final zza(com.google.android.gms.internal.drive.zzfh):void {
        // registers=6, insnsUnits=31, instructions=15, tries=0
        // type-ref: com.google.android.gms.common.api.Status
        // type-ref: com.google.android.gms.internal.drive.zzal
        // type-ref: com.google.android.gms.internal.drive.zzbi
        // field-ref: com.google.android.gms.internal.drive.zzfh->zzhv:boolean
        // field-ref: com.google.android.gms.common.api.Status->RESULT_SUCCESS:com.google.android.gms.common.api.Status
        // field-ref: com.google.android.gms.internal.drive.zzgl->zzdx:com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder
        // field-ref: com.google.android.gms.internal.drive.zzfh->zzes:com.google.android.gms.drive.Contents
        // invoke: com.google.android.gms.common.api.Status.<init>(int):void
        // invoke: com.google.android.gms.internal.drive.zzbi.<init>(com.google.android.gms.drive.Contents):void
        // invoke: com.google.android.gms.internal.drive.zzal.<init>(com.google.android.gms.common.api.Status, com.google.android.gms.drive.DriveContents):void
        // invoke: com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder.setResult(java.lang.Object):void
    }
    public final zza(com.google.android.gms.internal.drive.zzfl):void {
        // registers=7, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzgl->zziq:com.google.android.gms.drive.DriveFile$DownloadProgressListener
        // field-ref: com.google.android.gms.internal.drive.zzfl->zzhy:long
        // field-ref: com.google.android.gms.internal.drive.zzfl->zzhz:long
        // invoke: com.google.android.gms.drive.DriveFile$DownloadProgressListener.onProgress(long, long):void
    }
}
