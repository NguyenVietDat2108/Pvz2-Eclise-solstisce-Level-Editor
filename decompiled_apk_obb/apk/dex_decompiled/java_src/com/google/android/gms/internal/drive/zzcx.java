package com.google.android.gms.internal.drive;
// from classes2.dex
final class zzcx extends com.google.android.gms.common.api.internal.TaskApiCall {
    private final com.google.android.gms.drive.DriveContents zzfx;

    <init>(com.google.android.gms.internal.drive.zzch, com.google.android.gms.drive.DriveContents):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzcx->zzfx:com.google.android.gms.drive.DriveContents
        // invoke: com.google.android.gms.common.api.internal.TaskApiCall.<init>():void
    }
    protected final doExecute(com.google.android.gms.common.api.Api$AnyClient, com.google.android.gms.tasks.TaskCompletionSource):void {
        // registers=7, insnsUnits=40, instructions=19, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzaw
        // type-ref: com.google.android.gms.internal.drive.zzeo
        // type-ref: com.google.android.gms.internal.drive.zzgj
        // type-ref: com.google.android.gms.internal.drive.zzhi
        // field-ref: com.google.android.gms.internal.drive.zzcx->zzfx:com.google.android.gms.drive.DriveContents
        // field-ref: com.google.android.gms.internal.drive.zzcx->zzfx:com.google.android.gms.drive.DriveContents
        // invoke: com.google.android.gms.internal.drive.zzaw.getService():android.os.IInterface
        // invoke: com.google.android.gms.drive.DriveContents.getDriveId():com.google.android.gms.drive.DriveId
        // invoke: com.google.android.gms.drive.DriveContents.zzi():com.google.android.gms.drive.Contents
        // invoke: com.google.android.gms.drive.Contents.getRequestId():int
        // invoke: com.google.android.gms.internal.drive.zzgj.<init>(com.google.android.gms.drive.DriveId, int, int):void
        // invoke: com.google.android.gms.internal.drive.zzhi.<init>(com.google.android.gms.tasks.TaskCompletionSource):void
        // invoke: com.google.android.gms.internal.drive.zzeo.zza(com.google.android.gms.internal.drive.zzgj, com.google.android.gms.internal.drive.zzeq):com.google.android.gms.internal.drive.zzec
    }
}
