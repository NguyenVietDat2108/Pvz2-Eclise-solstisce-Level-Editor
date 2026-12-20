package com.google.android.gms.internal.drive;
// from classes2.dex
final class zzdh extends com.google.android.gms.common.api.internal.TaskApiCall {
    private final com.google.android.gms.drive.DriveFolder zzfj;
    private final com.google.android.gms.drive.MetadataChangeSet zzgc;
    private com.google.android.gms.drive.ExecutionOptions zzgd;
    private java.lang.String zzge;
    private com.google.android.gms.drive.metadata.internal.zzk zzgf;
    private final com.google.android.gms.drive.DriveContents zzo;

    <init>(com.google.android.gms.drive.DriveFolder, com.google.android.gms.drive.MetadataChangeSet, com.google.android.gms.drive.DriveContents, com.google.android.gms.drive.ExecutionOptions, java.lang.String):void {
        // registers=6, insnsUnits=109, instructions=54, tries=0
        // const-string: "DriveFolder must not be null"
        // const-string: "Folder's DriveId must not be null"
        // const-string: "MetadataChangeSet must not be null"
        // const-string: "ExecutionOptions must not be null"
        // const-string: "May not create folders using this method. Use DriveFolderManagerClient#createFolder() instead of mime type application/vnd.google-apps.folder"
        // const-string: "DriveContents are already closed."
        // const-string: "Only DriveContents obtained through DriveApi.newDriveContents are accepted for file creation."
        // const-string: "Only DriveContents obtained from the Drive API are accepted."
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: com.google.android.gms.internal.drive.zzbi
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.google.android.gms.internal.drive.zzdh->zzfj:com.google.android.gms.drive.DriveFolder
        // field-ref: com.google.android.gms.internal.drive.zzdh->zzgc:com.google.android.gms.drive.MetadataChangeSet
        // field-ref: com.google.android.gms.internal.drive.zzdh->zzo:com.google.android.gms.drive.DriveContents
        // field-ref: com.google.android.gms.internal.drive.zzdh->zzgd:com.google.android.gms.drive.ExecutionOptions
        // field-ref: com.google.android.gms.internal.drive.zzdh->zzge:java.lang.String
        // field-ref: com.google.android.gms.internal.drive.zzdh->zzgf:com.google.android.gms.drive.metadata.internal.zzk
        // invoke: com.google.android.gms.common.api.internal.TaskApiCall.<init>():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.drive.DriveFolder.getDriveId():com.google.android.gms.drive.DriveId
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.drive.MetadataChangeSet.getMimeType():java.lang.String
        // invoke: com.google.android.gms.drive.metadata.internal.zzk.zzg(java.lang.String):com.google.android.gms.drive.metadata.internal.zzk
        // invoke: com.google.android.gms.drive.metadata.internal.zzk.isFolder():boolean
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: com.google.android.gms.drive.DriveContents.getDriveId():com.google.android.gms.drive.DriveId
        // invoke: com.google.android.gms.drive.DriveContents.zzk():boolean
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    protected final doExecute(com.google.android.gms.common.api.Api$AnyClient, com.google.android.gms.tasks.TaskCompletionSource):void {
        // registers=12, insnsUnits=76, instructions=39, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzaw
        // type-ref: com.google.android.gms.internal.drive.zzw
        // type-ref: com.google.android.gms.internal.drive.zzeo
        // type-ref: com.google.android.gms.internal.drive.zzhj
        // field-ref: com.google.android.gms.internal.drive.zzdh->zzgd:com.google.android.gms.drive.ExecutionOptions
        // field-ref: com.google.android.gms.internal.drive.zzdh->zzgc:com.google.android.gms.drive.MetadataChangeSet
        // field-ref: com.google.android.gms.internal.drive.zzdh->zzo:com.google.android.gms.drive.DriveContents
        // field-ref: com.google.android.gms.internal.drive.zzdh->zzgf:com.google.android.gms.drive.metadata.internal.zzk
        // field-ref: com.google.android.gms.internal.drive.zzdh->zzgf:com.google.android.gms.drive.metadata.internal.zzk
        // field-ref: com.google.android.gms.internal.drive.zzdh->zzfj:com.google.android.gms.drive.DriveFolder
        // field-ref: com.google.android.gms.internal.drive.zzdh->zzgd:com.google.android.gms.drive.ExecutionOptions
        // invoke: com.google.android.gms.drive.ExecutionOptions.zza(com.google.android.gms.internal.drive.zzaw):void
        // invoke: com.google.android.gms.drive.MetadataChangeSet.zzq():com.google.android.gms.drive.metadata.internal.MetadataBundle
        // invoke: com.google.android.gms.internal.drive.zzaw.getContext():android.content.Context
        // invoke: com.google.android.gms.drive.metadata.internal.MetadataBundle.zza(android.content.Context):void
        // invoke: com.google.android.gms.internal.drive.zzbs.zza(com.google.android.gms.drive.DriveContents, com.google.android.gms.drive.metadata.internal.zzk):int
        // invoke: com.google.android.gms.drive.metadata.internal.zzk.zzbh():boolean
        // invoke: com.google.android.gms.drive.DriveFolder.getDriveId():com.google.android.gms.drive.DriveId
        // invoke: com.google.android.gms.drive.MetadataChangeSet.zzq():com.google.android.gms.drive.metadata.internal.MetadataBundle
        // invoke: com.google.android.gms.internal.drive.zzw.<init>(com.google.android.gms.drive.DriveId, com.google.android.gms.drive.metadata.internal.MetadataBundle, int, int, com.google.android.gms.drive.ExecutionOptions):void
        // invoke: com.google.android.gms.internal.drive.zzaw.getService():android.os.IInterface
        // invoke: com.google.android.gms.internal.drive.zzhj.<init>(com.google.android.gms.tasks.TaskCompletionSource):void
        // invoke: com.google.android.gms.internal.drive.zzeo.zza(com.google.android.gms.internal.drive.zzw, com.google.android.gms.internal.drive.zzeq):void
    }
}
