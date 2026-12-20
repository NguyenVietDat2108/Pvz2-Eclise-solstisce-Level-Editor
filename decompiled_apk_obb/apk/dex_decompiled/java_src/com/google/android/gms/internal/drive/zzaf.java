package com.google.android.gms.internal.drive;
// from classes2.dex
public final class zzaf implements com.google.android.gms.drive.DriveApi {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public final fetchDriveId(com.google.android.gms.common.api.GoogleApiClient, java.lang.String):com.google.android.gms.common.api.PendingResult {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzai
        // invoke: com.google.android.gms.internal.drive.zzai.<init>(com.google.android.gms.internal.drive.zzaf, com.google.android.gms.common.api.GoogleApiClient, java.lang.String):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.enqueue(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
    }
    public final getAppFolder(com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.drive.DriveFolder {
        // registers=3, insnsUnits=36, instructions=19, tries=0
        // const-string: "Client is not yet connected"
        // type-ref: com.google.android.gms.internal.drive.zzaw
        // type-ref: com.google.android.gms.internal.drive.zzbs
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.android.gms.drive.Drive->CLIENT_KEY:com.google.android.gms.common.api.Api$ClientKey
        // invoke: com.google.android.gms.common.api.GoogleApiClient.getClient(com.google.android.gms.common.api.Api$AnyClientKey):com.google.android.gms.common.api.Api$Client
        // invoke: com.google.android.gms.internal.drive.zzaw.zzag():boolean
        // invoke: com.google.android.gms.internal.drive.zzaw.zzaf():com.google.android.gms.drive.DriveId
        // invoke: com.google.android.gms.internal.drive.zzbs.<init>(com.google.android.gms.drive.DriveId):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public final getRootFolder(com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.drive.DriveFolder {
        // registers=3, insnsUnits=36, instructions=19, tries=0
        // const-string: "Client is not yet connected"
        // type-ref: com.google.android.gms.internal.drive.zzaw
        // type-ref: com.google.android.gms.internal.drive.zzbs
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.android.gms.drive.Drive->CLIENT_KEY:com.google.android.gms.common.api.Api$ClientKey
        // invoke: com.google.android.gms.common.api.GoogleApiClient.getClient(com.google.android.gms.common.api.Api$AnyClientKey):com.google.android.gms.common.api.Api$Client
        // invoke: com.google.android.gms.internal.drive.zzaw.zzag():boolean
        // invoke: com.google.android.gms.internal.drive.zzaw.zzae():com.google.android.gms.drive.DriveId
        // invoke: com.google.android.gms.internal.drive.zzbs.<init>(com.google.android.gms.drive.DriveId):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public final newCreateFileActivityBuilder():com.google.android.gms.drive.CreateFileActivityBuilder {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.gms.drive.CreateFileActivityBuilder
        // invoke: com.google.android.gms.drive.CreateFileActivityBuilder.<init>():void
    }
    public final newDriveContents(com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.common.api.PendingResult {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzah
        // invoke: com.google.android.gms.internal.drive.zzah.<init>(com.google.android.gms.internal.drive.zzaf, com.google.android.gms.common.api.GoogleApiClient, int):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.enqueue(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
    }
    public final newOpenFileActivityBuilder():com.google.android.gms.drive.OpenFileActivityBuilder {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.gms.drive.OpenFileActivityBuilder
        // invoke: com.google.android.gms.drive.OpenFileActivityBuilder.<init>():void
    }
    public final query(com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.drive.query.Query):com.google.android.gms.common.api.PendingResult {
        // registers=4, insnsUnits=20, instructions=10, tries=0
        // const-string: "Query must be provided."
        // type-ref: com.google.android.gms.internal.drive.zzag
        // type-ref: java.lang.IllegalArgumentException
        // invoke: com.google.android.gms.internal.drive.zzag.<init>(com.google.android.gms.internal.drive.zzaf, com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.drive.query.Query):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.enqueue(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public final requestSync(com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.common.api.PendingResult {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzaj
        // invoke: com.google.android.gms.internal.drive.zzaj.<init>(com.google.android.gms.internal.drive.zzaf, com.google.android.gms.common.api.GoogleApiClient):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.execute(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
    }
}
