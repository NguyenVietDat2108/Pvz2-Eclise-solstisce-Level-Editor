package com.google.android.gms.internal.drive;
// from classes2.dex
final class zzbt extends com.google.android.gms.internal.drive.zzby {
    private final com.google.android.gms.drive.MetadataChangeSet zzfd;
    private final int zzfe;
    private final int zzff;
    private final com.google.android.gms.drive.ExecutionOptions zzfg;
    private final com.google.android.gms.internal.drive.zzbs zzfh;

    <init>(com.google.android.gms.internal.drive.zzbs, com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.drive.MetadataChangeSet, int, int, com.google.android.gms.drive.ExecutionOptions):void {
        // registers=7, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzbt->zzfh:com.google.android.gms.internal.drive.zzbs
        // field-ref: com.google.android.gms.internal.drive.zzbt->zzfd:com.google.android.gms.drive.MetadataChangeSet
        // field-ref: com.google.android.gms.internal.drive.zzbt->zzfe:int
        // field-ref: com.google.android.gms.internal.drive.zzbt->zzff:int
        // field-ref: com.google.android.gms.internal.drive.zzbt->zzfg:com.google.android.gms.drive.ExecutionOptions
        // invoke: com.google.android.gms.internal.drive.zzby.<init>(com.google.android.gms.common.api.GoogleApiClient):void
    }
    protected final doExecute(com.google.android.gms.common.api.Api$AnyClient):void {
        // registers=10, insnsUnits=54, instructions=26, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzaw
        // type-ref: com.google.android.gms.internal.drive.zzw
        // type-ref: com.google.android.gms.internal.drive.zzeo
        // type-ref: com.google.android.gms.internal.drive.zzbv
        // field-ref: com.google.android.gms.internal.drive.zzbt->zzfd:com.google.android.gms.drive.MetadataChangeSet
        // field-ref: com.google.android.gms.internal.drive.zzbt->zzfh:com.google.android.gms.internal.drive.zzbs
        // field-ref: com.google.android.gms.internal.drive.zzbt->zzfd:com.google.android.gms.drive.MetadataChangeSet
        // field-ref: com.google.android.gms.internal.drive.zzbt->zzfe:int
        // field-ref: com.google.android.gms.internal.drive.zzbt->zzff:int
        // field-ref: com.google.android.gms.internal.drive.zzbt->zzfg:com.google.android.gms.drive.ExecutionOptions
        // invoke: com.google.android.gms.drive.MetadataChangeSet.zzq():com.google.android.gms.drive.metadata.internal.MetadataBundle
        // invoke: com.google.android.gms.internal.drive.zzaw.getContext():android.content.Context
        // invoke: com.google.android.gms.drive.metadata.internal.MetadataBundle.zza(android.content.Context):void
        // invoke: com.google.android.gms.internal.drive.zzdp.getDriveId():com.google.android.gms.drive.DriveId
        // invoke: com.google.android.gms.drive.MetadataChangeSet.zzq():com.google.android.gms.drive.metadata.internal.MetadataBundle
        // invoke: com.google.android.gms.internal.drive.zzw.<init>(com.google.android.gms.drive.DriveId, com.google.android.gms.drive.metadata.internal.MetadataBundle, int, int, com.google.android.gms.drive.ExecutionOptions):void
        // invoke: com.google.android.gms.internal.drive.zzaw.getService():android.os.IInterface
        // invoke: com.google.android.gms.internal.drive.zzbv.<init>(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder):void
        // invoke: com.google.android.gms.internal.drive.zzeo.zza(com.google.android.gms.internal.drive.zzw, com.google.android.gms.internal.drive.zzeq):void
    }
}
