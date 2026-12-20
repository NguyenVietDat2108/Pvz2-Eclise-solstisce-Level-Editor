package com.google.android.gms.drive;
// from classes.dex
public class CreateFileActivityBuilder {
    public static final java.lang.String EXTRA_RESPONSE_DRIVE_ID;
    private final com.google.android.gms.internal.drive.zzt zzn;
    private com.google.android.gms.drive.DriveContents zzo;
    private boolean zzp;

    public <init>():void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzt
        // field-ref: com.google.android.gms.drive.CreateFileActivityBuilder->zzn:com.google.android.gms.internal.drive.zzt
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.internal.drive.zzt.<init>(int):void
    }
    public build(com.google.android.gms.common.api.GoogleApiClient):android.content.IntentSender {
        // registers=4, insnsUnits=19, instructions=9, tries=0
        // const-string: "Client must be connected"
        // field-ref: com.google.android.gms.drive.CreateFileActivityBuilder->zzn:com.google.android.gms.internal.drive.zzt
        // invoke: com.google.android.gms.common.api.GoogleApiClient.isConnected():boolean
        // invoke: com.google.android.gms.common.internal.Preconditions.checkState(boolean, java.lang.Object):void
        // invoke: com.google.android.gms.drive.CreateFileActivityBuilder.zzg():void
        // invoke: com.google.android.gms.internal.drive.zzt.build(com.google.android.gms.common.api.GoogleApiClient):android.content.IntentSender
    }
    final getRequestId():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.drive.CreateFileActivityBuilder->zzn:com.google.android.gms.internal.drive.zzt
        // invoke: com.google.android.gms.internal.drive.zzt.getRequestId():int
    }
    public setActivityStartFolder(com.google.android.gms.drive.DriveId):com.google.android.gms.drive.CreateFileActivityBuilder {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.drive.CreateFileActivityBuilder->zzn:com.google.android.gms.internal.drive.zzt
        // invoke: com.google.android.gms.internal.drive.zzt.zza(com.google.android.gms.drive.DriveId):void
    }
    public setActivityTitle(java.lang.String):com.google.android.gms.drive.CreateFileActivityBuilder {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.drive.CreateFileActivityBuilder->zzn:com.google.android.gms.internal.drive.zzt
        // invoke: com.google.android.gms.internal.drive.zzt.zzc(java.lang.String):void
    }
    public setInitialDriveContents(com.google.android.gms.drive.DriveContents):com.google.android.gms.drive.CreateFileActivityBuilder {
        // registers=5, insnsUnits=65, instructions=33, tries=0
        // const-string: "DriveContents are already closed."
        // const-string: "Only DriveContents obtained through DriveApi.newDriveContents are accepted for file creation."
        // const-string: "Only DriveContents obtained from the Drive API are accepted."
        // type-ref: com.google.android.gms.internal.drive.zzbi
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.google.android.gms.drive.CreateFileActivityBuilder->zzn:com.google.android.gms.internal.drive.zzt
        // field-ref: com.google.android.gms.drive.Contents->zzj:int
        // field-ref: com.google.android.gms.drive.CreateFileActivityBuilder->zzo:com.google.android.gms.drive.DriveContents
        // field-ref: com.google.android.gms.drive.CreateFileActivityBuilder->zzn:com.google.android.gms.internal.drive.zzt
        // field-ref: com.google.android.gms.drive.CreateFileActivityBuilder->zzp:boolean
        // invoke: com.google.android.gms.drive.DriveContents.getDriveId():com.google.android.gms.drive.DriveId
        // invoke: com.google.android.gms.drive.DriveContents.zzk():boolean
        // invoke: com.google.android.gms.drive.DriveContents.zzi():com.google.android.gms.drive.Contents
        // invoke: com.google.android.gms.internal.drive.zzt.zzd(int):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: com.google.android.gms.internal.drive.zzt.zzd(int):void
    }
    public setInitialMetadata(com.google.android.gms.drive.MetadataChangeSet):com.google.android.gms.drive.CreateFileActivityBuilder {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.drive.CreateFileActivityBuilder->zzn:com.google.android.gms.internal.drive.zzt
        // invoke: com.google.android.gms.internal.drive.zzt.zza(com.google.android.gms.drive.MetadataChangeSet):void
    }
    final zzc():com.google.android.gms.drive.MetadataChangeSet {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.drive.CreateFileActivityBuilder->zzn:com.google.android.gms.internal.drive.zzt
        // invoke: com.google.android.gms.internal.drive.zzt.zzc():com.google.android.gms.drive.MetadataChangeSet
    }
    final zzd():com.google.android.gms.drive.DriveId {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.drive.CreateFileActivityBuilder->zzn:com.google.android.gms.internal.drive.zzt
        // invoke: com.google.android.gms.internal.drive.zzt.zzd():com.google.android.gms.drive.DriveId
    }
    final zze():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.drive.CreateFileActivityBuilder->zzn:com.google.android.gms.internal.drive.zzt
        // invoke: com.google.android.gms.internal.drive.zzt.zze():java.lang.String
    }
    final zzf():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    final zzg():void {
        // registers=3, insnsUnits=20, instructions=9, tries=0
        // const-string: "Must call setInitialDriveContents."
        // field-ref: com.google.android.gms.drive.CreateFileActivityBuilder->zzp:boolean
        // field-ref: com.google.android.gms.drive.CreateFileActivityBuilder->zzo:com.google.android.gms.drive.DriveContents
        // field-ref: com.google.android.gms.drive.CreateFileActivityBuilder->zzn:com.google.android.gms.internal.drive.zzt
        // invoke: com.google.android.gms.common.internal.Preconditions.checkState(boolean, java.lang.Object):void
        // invoke: com.google.android.gms.drive.DriveContents.zzj():void
        // invoke: com.google.android.gms.internal.drive.zzt.zzg():void
    }
}
