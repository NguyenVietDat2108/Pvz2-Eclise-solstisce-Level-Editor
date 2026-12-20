package com.google.android.gms.internal.drive;
// from classes2.dex
public class zzdp implements com.google.android.gms.drive.DriveResource {
    protected final com.google.android.gms.drive.DriveId zzk;

    public <init>(com.google.android.gms.drive.DriveId):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzdp->zzk:com.google.android.gms.drive.DriveId
        // invoke: java.lang.Object.<init>():void
    }
    public addChangeListener(com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.drive.events.ChangeListener):com.google.android.gms.common.api.PendingResult {
        // registers=5, insnsUnits=15, instructions=8, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzaw
        // field-ref: com.google.android.gms.drive.Drive->CLIENT_KEY:com.google.android.gms.common.api.Api$ClientKey
        // field-ref: com.google.android.gms.internal.drive.zzdp->zzk:com.google.android.gms.drive.DriveId
        // invoke: com.google.android.gms.common.api.GoogleApiClient.getClient(com.google.android.gms.common.api.Api$AnyClientKey):com.google.android.gms.common.api.Api$Client
        // invoke: com.google.android.gms.internal.drive.zzaw.zza(com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.drive.DriveId, com.google.android.gms.drive.events.ChangeListener):com.google.android.gms.common.api.PendingResult
    }
    public addChangeSubscription(com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.common.api.PendingResult {
        // registers=6, insnsUnits=58, instructions=28, tries=0
        // const-string: "Client must be connected"
        // const-string: "Application must define an exported DriveEventService subclass in AndroidManifest.xml to add event subscriptions"
        // type-ref: com.google.android.gms.internal.drive.zzaw
        // type-ref: com.google.android.gms.internal.drive.zzj
        // type-ref: com.google.android.gms.internal.drive.zzaz
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.android.gms.drive.Drive->CLIENT_KEY:com.google.android.gms.common.api.Api$ClientKey
        // field-ref: com.google.android.gms.internal.drive.zzdp->zzk:com.google.android.gms.drive.DriveId
        // field-ref: com.google.android.gms.internal.drive.zzj->zzda:int
        // field-ref: com.google.android.gms.internal.drive.zzj->zzk:com.google.android.gms.drive.DriveId
        // field-ref: com.google.android.gms.internal.drive.zzaw->zzec:boolean
        // invoke: com.google.android.gms.common.api.GoogleApiClient.getClient(com.google.android.gms.common.api.Api$AnyClientKey):com.google.android.gms.common.api.Api$Client
        // invoke: com.google.android.gms.internal.drive.zzj.<init>(int, com.google.android.gms.drive.DriveId):void
        // invoke: com.google.android.gms.drive.events.zzj.zza(int, com.google.android.gms.drive.DriveId):boolean
        // invoke: com.google.android.gms.common.internal.Preconditions.checkArgument(boolean):void
        // invoke: com.google.android.gms.internal.drive.zzaw.isConnected():boolean
        // invoke: com.google.android.gms.common.internal.Preconditions.checkState(boolean, java.lang.Object):void
        // invoke: com.google.android.gms.internal.drive.zzaz.<init>(com.google.android.gms.internal.drive.zzaw, com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.internal.drive.zzj):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.execute(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public delete(com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.common.api.PendingResult {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzdu
        // invoke: com.google.android.gms.internal.drive.zzdu.<init>(com.google.android.gms.internal.drive.zzdp, com.google.android.gms.common.api.GoogleApiClient):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.execute(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
    }
    public getDriveId():com.google.android.gms.drive.DriveId {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzdp->zzk:com.google.android.gms.drive.DriveId
    }
    public getMetadata(com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.common.api.PendingResult {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzdq
        // invoke: com.google.android.gms.internal.drive.zzdq.<init>(com.google.android.gms.internal.drive.zzdp, com.google.android.gms.common.api.GoogleApiClient, boolean):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.enqueue(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
    }
    public listParents(com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.common.api.PendingResult {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzdr
        // invoke: com.google.android.gms.internal.drive.zzdr.<init>(com.google.android.gms.internal.drive.zzdp, com.google.android.gms.common.api.GoogleApiClient):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.enqueue(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
    }
    public removeChangeListener(com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.drive.events.ChangeListener):com.google.android.gms.common.api.PendingResult {
        // registers=5, insnsUnits=15, instructions=8, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzaw
        // field-ref: com.google.android.gms.drive.Drive->CLIENT_KEY:com.google.android.gms.common.api.Api$ClientKey
        // field-ref: com.google.android.gms.internal.drive.zzdp->zzk:com.google.android.gms.drive.DriveId
        // invoke: com.google.android.gms.common.api.GoogleApiClient.getClient(com.google.android.gms.common.api.Api$AnyClientKey):com.google.android.gms.common.api.Api$Client
        // invoke: com.google.android.gms.internal.drive.zzaw.zzb(com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.drive.DriveId, com.google.android.gms.drive.events.ChangeListener):com.google.android.gms.common.api.PendingResult
    }
    public removeChangeSubscription(com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.common.api.PendingResult {
        // registers=7, insnsUnits=37, instructions=18, tries=0
        // const-string: "Client must be connected"
        // type-ref: com.google.android.gms.internal.drive.zzaw
        // type-ref: com.google.android.gms.internal.drive.zzba
        // field-ref: com.google.android.gms.drive.Drive->CLIENT_KEY:com.google.android.gms.common.api.Api$ClientKey
        // field-ref: com.google.android.gms.internal.drive.zzdp->zzk:com.google.android.gms.drive.DriveId
        // invoke: com.google.android.gms.common.api.GoogleApiClient.getClient(com.google.android.gms.common.api.Api$AnyClientKey):com.google.android.gms.common.api.Api$Client
        // invoke: com.google.android.gms.drive.events.zzj.zza(int, com.google.android.gms.drive.DriveId):boolean
        // invoke: com.google.android.gms.common.internal.Preconditions.checkArgument(boolean):void
        // invoke: com.google.android.gms.internal.drive.zzaw.isConnected():boolean
        // invoke: com.google.android.gms.common.internal.Preconditions.checkState(boolean, java.lang.Object):void
        // invoke: com.google.android.gms.internal.drive.zzba.<init>(com.google.android.gms.internal.drive.zzaw, com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.drive.DriveId, int):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.execute(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
    }
    public setParents(com.google.android.gms.common.api.GoogleApiClient, java.util.Set):com.google.android.gms.common.api.PendingResult {
        // registers=4, insnsUnits=25, instructions=12, tries=0
        // const-string: "ParentIds must be provided."
        // type-ref: java.util.ArrayList
        // type-ref: com.google.android.gms.internal.drive.zzds
        // type-ref: java.lang.IllegalArgumentException
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
        // invoke: com.google.android.gms.internal.drive.zzds.<init>(com.google.android.gms.internal.drive.zzdp, com.google.android.gms.common.api.GoogleApiClient, java.util.List):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.execute(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public trash(com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.common.api.PendingResult {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzdv
        // invoke: com.google.android.gms.internal.drive.zzdv.<init>(com.google.android.gms.internal.drive.zzdp, com.google.android.gms.common.api.GoogleApiClient):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.execute(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
    }
    public untrash(com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.common.api.PendingResult {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzdw
        // invoke: com.google.android.gms.internal.drive.zzdw.<init>(com.google.android.gms.internal.drive.zzdp, com.google.android.gms.common.api.GoogleApiClient):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.execute(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
    }
    public updateMetadata(com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.drive.MetadataChangeSet):com.google.android.gms.common.api.PendingResult {
        // registers=4, insnsUnits=20, instructions=10, tries=0
        // const-string: "ChangeSet must be provided."
        // type-ref: com.google.android.gms.internal.drive.zzdt
        // type-ref: java.lang.IllegalArgumentException
        // invoke: com.google.android.gms.internal.drive.zzdt.<init>(com.google.android.gms.internal.drive.zzdp, com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.drive.MetadataChangeSet):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.execute(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
}
