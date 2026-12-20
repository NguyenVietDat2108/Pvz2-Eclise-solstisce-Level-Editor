package com.google.android.gms.internal.drive;
// from classes2.dex
final class zzdd extends com.google.android.gms.common.api.internal.TaskApiCall {
    private final com.google.android.gms.drive.MetadataChangeSet zzfd;
    private final com.google.android.gms.drive.DriveResource zzfq;

    <init>(com.google.android.gms.internal.drive.zzch, com.google.android.gms.drive.MetadataChangeSet, com.google.android.gms.drive.DriveResource):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzdd->zzfd:com.google.android.gms.drive.MetadataChangeSet
        // field-ref: com.google.android.gms.internal.drive.zzdd->zzfq:com.google.android.gms.drive.DriveResource
        // invoke: com.google.android.gms.common.api.internal.TaskApiCall.<init>():void
    }
    protected final doExecute(com.google.android.gms.common.api.Api$AnyClient, com.google.android.gms.tasks.TaskCompletionSource):void {
        // registers=6, insnsUnits=47, instructions=22, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzaw
        // type-ref: com.google.android.gms.internal.drive.zzeo
        // type-ref: com.google.android.gms.internal.drive.zzhf
        // type-ref: com.google.android.gms.internal.drive.zzhp
        // field-ref: com.google.android.gms.internal.drive.zzdd->zzfd:com.google.android.gms.drive.MetadataChangeSet
        // field-ref: com.google.android.gms.internal.drive.zzdd->zzfq:com.google.android.gms.drive.DriveResource
        // field-ref: com.google.android.gms.internal.drive.zzdd->zzfd:com.google.android.gms.drive.MetadataChangeSet
        // invoke: com.google.android.gms.drive.MetadataChangeSet.zzq():com.google.android.gms.drive.metadata.internal.MetadataBundle
        // invoke: com.google.android.gms.internal.drive.zzaw.getContext():android.content.Context
        // invoke: com.google.android.gms.drive.metadata.internal.MetadataBundle.zza(android.content.Context):void
        // invoke: com.google.android.gms.internal.drive.zzaw.getService():android.os.IInterface
        // invoke: com.google.android.gms.drive.DriveResource.getDriveId():com.google.android.gms.drive.DriveId
        // invoke: com.google.android.gms.drive.MetadataChangeSet.zzq():com.google.android.gms.drive.metadata.internal.MetadataBundle
        // invoke: com.google.android.gms.internal.drive.zzhf.<init>(com.google.android.gms.drive.DriveId, com.google.android.gms.drive.metadata.internal.MetadataBundle):void
        // invoke: com.google.android.gms.internal.drive.zzhp.<init>(com.google.android.gms.tasks.TaskCompletionSource):void
        // invoke: com.google.android.gms.internal.drive.zzeo.zza(com.google.android.gms.internal.drive.zzhf, com.google.android.gms.internal.drive.zzeq):void
    }
}
