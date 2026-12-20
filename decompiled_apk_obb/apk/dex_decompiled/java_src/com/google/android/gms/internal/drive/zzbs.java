package com.google.android.gms.internal.drive;
// from classes2.dex
public final class zzbs extends com.google.android.gms.internal.drive.zzdp implements com.google.android.gms.drive.DriveFolder {
    public <init>(com.google.android.gms.drive.DriveId):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.internal.drive.zzdp.<init>(com.google.android.gms.drive.DriveId):void
    }
    static zza(com.google.android.gms.drive.DriveContents, com.google.android.gms.drive.metadata.internal.zzk):int {
        // registers=2, insnsUnits=27, instructions=16, tries=0
        // invoke: com.google.android.gms.drive.metadata.internal.zzk.zzbh():boolean
        // invoke: com.google.android.gms.drive.DriveContents.zzi():com.google.android.gms.drive.Contents
        // invoke: com.google.android.gms.drive.Contents.getRequestId():int
        // invoke: com.google.android.gms.drive.DriveContents.zzj():void
    }
    static zza(com.google.android.gms.drive.query.Query, com.google.android.gms.drive.DriveId):com.google.android.gms.drive.query.Query {
        // registers=4, insnsUnits=49, instructions=23, tries=0
        // type-ref: com.google.android.gms.drive.query.Query$Builder
        // field-ref: com.google.android.gms.drive.query.SearchableField->PARENTS:com.google.android.gms.drive.metadata.SearchableCollectionMetadataField
        // invoke: com.google.android.gms.drive.query.Query$Builder.<init>():void
        // invoke: com.google.android.gms.drive.query.Filters.in(com.google.android.gms.drive.metadata.SearchableCollectionMetadataField, java.lang.Object):com.google.android.gms.drive.query.Filter
        // invoke: com.google.android.gms.drive.query.Query$Builder.addFilter(com.google.android.gms.drive.query.Filter):com.google.android.gms.drive.query.Query$Builder
        // invoke: com.google.android.gms.drive.query.Query.getFilter():com.google.android.gms.drive.query.Filter
        // invoke: com.google.android.gms.drive.query.Query.getFilter():com.google.android.gms.drive.query.Filter
        // invoke: com.google.android.gms.drive.query.Query$Builder.addFilter(com.google.android.gms.drive.query.Filter):com.google.android.gms.drive.query.Query$Builder
        // invoke: com.google.android.gms.drive.query.Query.getPageToken():java.lang.String
        // invoke: com.google.android.gms.drive.query.Query$Builder.setPageToken(java.lang.String):com.google.android.gms.drive.query.Query$Builder
        // invoke: com.google.android.gms.drive.query.Query.getSortOrder():com.google.android.gms.drive.query.SortOrder
        // invoke: com.google.android.gms.drive.query.Query$Builder.setSortOrder(com.google.android.gms.drive.query.SortOrder):com.google.android.gms.drive.query.Query$Builder
        // invoke: com.google.android.gms.drive.query.Query$Builder.build():com.google.android.gms.drive.query.Query
    }
    static zzb(com.google.android.gms.drive.MetadataChangeSet):void {
        // registers=2, insnsUnits=47, instructions=26, tries=0
        // const-string: "May not create shortcut files using this method. Use DriveFolder.createShortcutFile() instead."
        // const-string: "MetadataChangeSet must be provided."
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // invoke: com.google.android.gms.drive.MetadataChangeSet.getMimeType():java.lang.String
        // invoke: com.google.android.gms.drive.metadata.internal.zzk.zzg(java.lang.String):com.google.android.gms.drive.metadata.internal.zzk
        // invoke: com.google.android.gms.drive.metadata.internal.zzk.zzbh():boolean
        // invoke: com.google.android.gms.drive.metadata.internal.zzk.isFolder():boolean
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public final createFile(com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.drive.MetadataChangeSet, com.google.android.gms.drive.DriveContents):com.google.android.gms.common.api.PendingResult {
        // registers=5, insnsUnits=6, instructions=4, tries=0
        // invoke: com.google.android.gms.internal.drive.zzbs.createFile(com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.drive.MetadataChangeSet, com.google.android.gms.drive.DriveContents, com.google.android.gms.drive.ExecutionOptions):com.google.android.gms.common.api.PendingResult
    }
    public final createFile(com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.drive.MetadataChangeSet, com.google.android.gms.drive.DriveContents, com.google.android.gms.drive.ExecutionOptions):com.google.android.gms.common.api.PendingResult {
        // registers=12, insnsUnits=167, instructions=88, tries=0
        // const-string: "May not create folders using this method. Use DriveFolder.createFolder() instead of mime type application/vnd.google-apps.folder"
        // const-string: "DriveContents are already closed."
        // const-string: "Only DriveContents obtained through DriveApi.newDriveContents are accepted for file creation."
        // const-string: "Only DriveContents obtained from the Drive API are accepted."
        // const-string: "ExecutionOptions must be provided"
        // const-string: "MetadataChangeSet must be provided."
        // const-string: "May not set a conflict strategy for new file creation."
        // type-ref: com.google.android.gms.drive.ExecutionOptions$Builder
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: com.google.android.gms.internal.drive.zzbi
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: com.google.android.gms.internal.drive.zzbt
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalStateException
        // invoke: com.google.android.gms.drive.ExecutionOptions$Builder.<init>():void
        // invoke: com.google.android.gms.drive.ExecutionOptions$Builder.build():com.google.android.gms.drive.ExecutionOptions
        // invoke: com.google.android.gms.drive.ExecutionOptions.zzn():int
        // invoke: com.google.android.gms.drive.MetadataChangeSet.getMimeType():java.lang.String
        // invoke: com.google.android.gms.drive.metadata.internal.zzk.zzg(java.lang.String):com.google.android.gms.drive.metadata.internal.zzk
        // invoke: com.google.android.gms.drive.metadata.internal.zzk.isFolder():boolean
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: com.google.android.gms.drive.ExecutionOptions.zza(com.google.android.gms.common.api.GoogleApiClient):void
        // invoke: com.google.android.gms.drive.DriveContents.getDriveId():com.google.android.gms.drive.DriveId
        // invoke: com.google.android.gms.drive.DriveContents.zzk():boolean
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: com.google.android.gms.internal.drive.zzbs.zzb(com.google.android.gms.drive.MetadataChangeSet):void
        // invoke: com.google.android.gms.drive.MetadataChangeSet.getMimeType():java.lang.String
        // invoke: com.google.android.gms.drive.metadata.internal.zzk.zzg(java.lang.String):com.google.android.gms.drive.metadata.internal.zzk
        // invoke: com.google.android.gms.internal.drive.zzbs.zza(com.google.android.gms.drive.DriveContents, com.google.android.gms.drive.metadata.internal.zzk):int
        // invoke: com.google.android.gms.drive.MetadataChangeSet.getMimeType():java.lang.String
        // invoke: com.google.android.gms.drive.metadata.internal.zzk.zzg(java.lang.String):com.google.android.gms.drive.metadata.internal.zzk
        // invoke: com.google.android.gms.drive.metadata.internal.zzk.zzbh():boolean
        // invoke: com.google.android.gms.internal.drive.zzbt.<init>(com.google.android.gms.internal.drive.zzbs, com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.drive.MetadataChangeSet, int, int, com.google.android.gms.drive.ExecutionOptions):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.execute(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public final createFolder(com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.drive.MetadataChangeSet):com.google.android.gms.common.api.PendingResult {
        // registers=5, insnsUnits=47, instructions=24, tries=0
        // const-string: "application/vnd.google-apps.folder"
        // const-string: "The mimetype must be of type application/vnd.google-apps.folder"
        // const-string: "MetadataChangeSet must be provided."
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: com.google.android.gms.internal.drive.zzbu
        // type-ref: java.lang.IllegalArgumentException
        // invoke: com.google.android.gms.drive.MetadataChangeSet.getMimeType():java.lang.String
        // invoke: com.google.android.gms.drive.MetadataChangeSet.getMimeType():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: com.google.android.gms.internal.drive.zzbu.<init>(com.google.android.gms.internal.drive.zzbs, com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.drive.MetadataChangeSet):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.execute(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public final listChildren(com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.common.api.PendingResult {
        // registers=3, insnsUnits=6, instructions=4, tries=0
        // invoke: com.google.android.gms.internal.drive.zzbs.queryChildren(com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.drive.query.Query):com.google.android.gms.common.api.PendingResult
    }
    public final queryChildren(com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.drive.query.Query):com.google.android.gms.common.api.PendingResult {
        // registers=5, insnsUnits=18, instructions=9, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzaf
        // invoke: com.google.android.gms.internal.drive.zzaf.<init>():void
        // invoke: com.google.android.gms.internal.drive.zzdp.getDriveId():com.google.android.gms.drive.DriveId
        // invoke: com.google.android.gms.internal.drive.zzbs.zza(com.google.android.gms.drive.query.Query, com.google.android.gms.drive.DriveId):com.google.android.gms.drive.query.Query
        // invoke: com.google.android.gms.internal.drive.zzaf.query(com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.drive.query.Query):com.google.android.gms.common.api.PendingResult
    }
}
