package com.google.android.gms.internal.drive;
// from classes2.dex
final class zzcy extends com.google.android.gms.common.api.internal.TaskApiCall {
    private final com.google.android.gms.drive.MetadataChangeSet zzew;
    private final com.google.android.gms.drive.DriveContents zzfx;
    private final com.google.android.gms.drive.zzn zzfy;

    <init>(com.google.android.gms.internal.drive.zzch, com.google.android.gms.drive.zzn, com.google.android.gms.drive.DriveContents, com.google.android.gms.drive.MetadataChangeSet):void {
        // registers=5, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzcy->zzfy:com.google.android.gms.drive.zzn
        // field-ref: com.google.android.gms.internal.drive.zzcy->zzfx:com.google.android.gms.drive.DriveContents
        // field-ref: com.google.android.gms.internal.drive.zzcy->zzew:com.google.android.gms.drive.MetadataChangeSet
        // invoke: com.google.android.gms.common.api.internal.TaskApiCall.<init>():void
    }
    protected final doExecute(com.google.android.gms.common.api.Api$AnyClient, com.google.android.gms.tasks.TaskCompletionSource):void {
        // registers=10, insnsUnits=85, instructions=41, tries=1
        // type-ref: com.google.android.gms.internal.drive.zzaw
        // type-ref: com.google.android.gms.internal.drive.zzeo
        // type-ref: com.google.android.gms.internal.drive.zzm
        // type-ref: com.google.android.gms.internal.drive.zzhr
        // field-ref: com.google.android.gms.internal.drive.zzcy->zzfy:com.google.android.gms.drive.zzn
        // field-ref: com.google.android.gms.internal.drive.zzcy->zzfx:com.google.android.gms.drive.DriveContents
        // field-ref: com.google.android.gms.internal.drive.zzcy->zzew:com.google.android.gms.drive.MetadataChangeSet
        // field-ref: com.google.android.gms.internal.drive.zzcy->zzfx:com.google.android.gms.drive.DriveContents
        // field-ref: com.google.android.gms.internal.drive.zzcy->zzew:com.google.android.gms.drive.MetadataChangeSet
        // field-ref: com.google.android.gms.internal.drive.zzcy->zzfx:com.google.android.gms.drive.DriveContents
        // field-ref: com.google.android.gms.internal.drive.zzcy->zzfx:com.google.android.gms.drive.DriveContents
        // field-ref: com.google.android.gms.internal.drive.zzcy->zzfy:com.google.android.gms.drive.zzn
        // invoke: com.google.android.gms.drive.ExecutionOptions.zza(com.google.android.gms.internal.drive.zzaw):void
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.setException(java.lang.Exception):void
        // invoke: com.google.android.gms.drive.DriveContents.zzj():void
        // invoke: com.google.android.gms.drive.MetadataChangeSet.zzq():com.google.android.gms.drive.metadata.internal.MetadataBundle
        // invoke: com.google.android.gms.internal.drive.zzaw.getContext():android.content.Context
        // invoke: com.google.android.gms.drive.metadata.internal.MetadataBundle.zza(android.content.Context):void
        // invoke: com.google.android.gms.internal.drive.zzaw.getService():android.os.IInterface
        // invoke: com.google.android.gms.drive.DriveContents.getDriveId():com.google.android.gms.drive.DriveId
        // invoke: com.google.android.gms.drive.MetadataChangeSet.zzq():com.google.android.gms.drive.metadata.internal.MetadataBundle
        // invoke: com.google.android.gms.drive.DriveContents.zzi():com.google.android.gms.drive.Contents
        // invoke: com.google.android.gms.drive.Contents.getRequestId():int
        // invoke: com.google.android.gms.drive.DriveContents.zzi():com.google.android.gms.drive.Contents
        // invoke: com.google.android.gms.drive.Contents.zzb():boolean
        // invoke: com.google.android.gms.internal.drive.zzm.<init>(com.google.android.gms.drive.DriveId, com.google.android.gms.drive.metadata.internal.MetadataBundle, int, boolean, com.google.android.gms.drive.zzn):void
        // invoke: com.google.android.gms.internal.drive.zzhr.<init>(com.google.android.gms.tasks.TaskCompletionSource):void
        // invoke: com.google.android.gms.internal.drive.zzeo.zza(com.google.android.gms.internal.drive.zzm, com.google.android.gms.internal.drive.zzeq):void
    }
}
