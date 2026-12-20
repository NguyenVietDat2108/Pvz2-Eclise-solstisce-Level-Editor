package com.google.android.gms.internal.drive;
// from classes2.dex
public final class zzbn extends com.google.android.gms.internal.drive.zzdp implements com.google.android.gms.drive.DriveFile {
    public <init>(com.google.android.gms.drive.DriveId):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.internal.drive.zzdp.<init>(com.google.android.gms.drive.DriveId):void
    }
    public final open(com.google.android.gms.common.api.GoogleApiClient, int, com.google.android.gms.drive.DriveFile$DownloadProgressListener):com.google.android.gms.common.api.PendingResult {
        // registers=5, insnsUnits=45, instructions=24, tries=0
        // const-string: "Invalid mode provided."
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: com.google.android.gms.internal.drive.zzbp
        // type-ref: com.google.android.gms.internal.drive.zzbo
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.registerListener(java.lang.Object):com.google.android.gms.common.api.internal.ListenerHolder
        // invoke: com.google.android.gms.internal.drive.zzbp.<init>(com.google.android.gms.common.api.internal.ListenerHolder):void
        // invoke: com.google.android.gms.internal.drive.zzbo.<init>(com.google.android.gms.internal.drive.zzbn, com.google.android.gms.common.api.GoogleApiClient, int, com.google.android.gms.drive.DriveFile$DownloadProgressListener):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.enqueue(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
    }
}
