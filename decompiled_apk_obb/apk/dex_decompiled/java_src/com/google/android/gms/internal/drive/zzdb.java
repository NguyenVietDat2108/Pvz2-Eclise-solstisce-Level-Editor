package com.google.android.gms.internal.drive;
// from classes2.dex
final class zzdb extends com.google.android.gms.common.api.internal.TaskApiCall {
    private final com.google.android.gms.drive.MetadataChangeSet zzfd;
    private final com.google.android.gms.drive.DriveFolder zzfz;

    <init>(com.google.android.gms.internal.drive.zzch, com.google.android.gms.drive.MetadataChangeSet, com.google.android.gms.drive.DriveFolder):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzdb->zzfd:com.google.android.gms.drive.MetadataChangeSet
        // field-ref: com.google.android.gms.internal.drive.zzdb->zzfz:com.google.android.gms.drive.DriveFolder
        // invoke: com.google.android.gms.common.api.internal.TaskApiCall.<init>():void
    }
    protected final doExecute(com.google.android.gms.common.api.Api$AnyClient, com.google.android.gms.tasks.TaskCompletionSource):void {
        // registers=6, insnsUnits=47, instructions=22, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzaw
        // type-ref: com.google.android.gms.internal.drive.zzeo
        // type-ref: com.google.android.gms.internal.drive.zzy
        // type-ref: com.google.android.gms.internal.drive.zzhk
        // field-ref: com.google.android.gms.internal.drive.zzdb->zzfd:com.google.android.gms.drive.MetadataChangeSet
        // field-ref: com.google.android.gms.internal.drive.zzdb->zzfz:com.google.android.gms.drive.DriveFolder
        // field-ref: com.google.android.gms.internal.drive.zzdb->zzfd:com.google.android.gms.drive.MetadataChangeSet
        // invoke: com.google.android.gms.drive.MetadataChangeSet.zzq():com.google.android.gms.drive.metadata.internal.MetadataBundle
        // invoke: com.google.android.gms.internal.drive.zzaw.getContext():android.content.Context
        // invoke: com.google.android.gms.drive.metadata.internal.MetadataBundle.zza(android.content.Context):void
        // invoke: com.google.android.gms.internal.drive.zzaw.getService():android.os.IInterface
        // invoke: com.google.android.gms.drive.DriveFolder.getDriveId():com.google.android.gms.drive.DriveId
        // invoke: com.google.android.gms.drive.MetadataChangeSet.zzq():com.google.android.gms.drive.metadata.internal.MetadataBundle
        // invoke: com.google.android.gms.internal.drive.zzy.<init>(com.google.android.gms.drive.DriveId, com.google.android.gms.drive.metadata.internal.MetadataBundle):void
        // invoke: com.google.android.gms.internal.drive.zzhk.<init>(com.google.android.gms.tasks.TaskCompletionSource):void
        // invoke: com.google.android.gms.internal.drive.zzeo.zza(com.google.android.gms.internal.drive.zzy, com.google.android.gms.internal.drive.zzeq):void
    }
}
