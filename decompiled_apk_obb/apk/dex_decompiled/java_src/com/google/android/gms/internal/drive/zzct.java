package com.google.android.gms.internal.drive;
// from classes2.dex
final class zzct extends com.google.android.gms.common.api.internal.TaskApiCall {
    private final com.google.android.gms.drive.DriveFile zzfs;
    private final int zzft;

    <init>(com.google.android.gms.internal.drive.zzch, com.google.android.gms.drive.DriveFile, int):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzct->zzfs:com.google.android.gms.drive.DriveFile
        // field-ref: com.google.android.gms.internal.drive.zzct->zzft:int
        // invoke: com.google.android.gms.common.api.internal.TaskApiCall.<init>():void
    }
    protected final doExecute(com.google.android.gms.common.api.Api$AnyClient, com.google.android.gms.tasks.TaskCompletionSource):void {
        // registers=7, insnsUnits=31, instructions=15, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzaw
        // type-ref: com.google.android.gms.internal.drive.zzeo
        // type-ref: com.google.android.gms.internal.drive.zzgj
        // type-ref: com.google.android.gms.internal.drive.zzhi
        // field-ref: com.google.android.gms.internal.drive.zzct->zzfs:com.google.android.gms.drive.DriveFile
        // field-ref: com.google.android.gms.internal.drive.zzct->zzft:int
        // invoke: com.google.android.gms.internal.drive.zzaw.getService():android.os.IInterface
        // invoke: com.google.android.gms.drive.DriveFile.getDriveId():com.google.android.gms.drive.DriveId
        // invoke: com.google.android.gms.internal.drive.zzgj.<init>(com.google.android.gms.drive.DriveId, int, int):void
        // invoke: com.google.android.gms.internal.drive.zzhi.<init>(com.google.android.gms.tasks.TaskCompletionSource):void
        // invoke: com.google.android.gms.internal.drive.zzeo.zza(com.google.android.gms.internal.drive.zzgj, com.google.android.gms.internal.drive.zzeq):com.google.android.gms.internal.drive.zzec
    }
}
