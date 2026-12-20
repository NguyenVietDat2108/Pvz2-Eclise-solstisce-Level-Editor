package com.google.android.gms.internal.drive;
// from classes2.dex
public final class zzt {
    private java.lang.String zzba;
    private com.google.android.gms.drive.DriveId zzbd;
    private java.lang.Integer zzdk;
    private final int zzdl;
    private com.google.android.gms.drive.MetadataChangeSet zzdm;

    public <init>(int):void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzt->zzdl:int
        // invoke: java.lang.Object.<init>():void
    }
    public final build(com.google.android.gms.common.api.GoogleApiClient):android.content.IntentSender {
        // registers=9, insnsUnits=80, instructions=40, tries=1
        // const-string: "Client must be connected"
        // const-string: "Unable to connect Drive Play Service"
        // type-ref: com.google.android.gms.internal.drive.zzaw
        // type-ref: com.google.android.gms.internal.drive.zzeo
        // type-ref: com.google.android.gms.internal.drive.zzu
        // type-ref: java.lang.RuntimeException
        // field-ref: com.google.android.gms.drive.Drive->CLIENT_KEY:com.google.android.gms.common.api.Api$ClientKey
        // field-ref: com.google.android.gms.internal.drive.zzt->zzdm:com.google.android.gms.drive.MetadataChangeSet
        // field-ref: com.google.android.gms.internal.drive.zzt->zzdm:com.google.android.gms.drive.MetadataChangeSet
        // field-ref: com.google.android.gms.internal.drive.zzt->zzdk:java.lang.Integer
        // field-ref: com.google.android.gms.internal.drive.zzt->zzba:java.lang.String
        // field-ref: com.google.android.gms.internal.drive.zzt->zzbd:com.google.android.gms.drive.DriveId
        // invoke: com.google.android.gms.common.api.GoogleApiClient.isConnected():boolean
        // invoke: com.google.android.gms.common.internal.Preconditions.checkState(boolean, java.lang.Object):void
        // invoke: com.google.android.gms.internal.drive.zzt.zzg():void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.getClient(com.google.android.gms.common.api.Api$AnyClientKey):com.google.android.gms.common.api.Api$Client
        // invoke: com.google.android.gms.drive.MetadataChangeSet.zzq():com.google.android.gms.drive.metadata.internal.MetadataBundle
        // invoke: com.google.android.gms.internal.drive.zzaw.getContext():android.content.Context
        // invoke: com.google.android.gms.drive.metadata.internal.MetadataBundle.zza(android.content.Context):void
        // invoke: com.google.android.gms.internal.drive.zzaw.getService():android.os.IInterface
        // invoke: com.google.android.gms.drive.MetadataChangeSet.zzq():com.google.android.gms.drive.metadata.internal.MetadataBundle
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.internal.drive.zzu.<init>(com.google.android.gms.drive.metadata.internal.MetadataBundle, int, java.lang.String, com.google.android.gms.drive.DriveId, java.lang.Integer):void
        // invoke: com.google.android.gms.internal.drive.zzeo.zza(com.google.android.gms.internal.drive.zzu):android.content.IntentSender
        // invoke: java.lang.RuntimeException.<init>(java.lang.String, java.lang.Throwable):void
    }
    public final getRequestId():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzt->zzdk:java.lang.Integer
        // invoke: java.lang.Integer.intValue():int
    }
    public final zza(com.google.android.gms.drive.DriveId):void {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.google.android.gms.drive.DriveId
        // field-ref: com.google.android.gms.internal.drive.zzt->zzbd:com.google.android.gms.drive.DriveId
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
    }
    public final zza(com.google.android.gms.drive.MetadataChangeSet):void {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.google.android.gms.drive.MetadataChangeSet
        // field-ref: com.google.android.gms.internal.drive.zzt->zzdm:com.google.android.gms.drive.MetadataChangeSet
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
    }
    public final zzc():com.google.android.gms.drive.MetadataChangeSet {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzt->zzdm:com.google.android.gms.drive.MetadataChangeSet
    }
    public final zzc(java.lang.String):void {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.internal.drive.zzt->zzba:java.lang.String
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
    }
    public final zzd():com.google.android.gms.drive.DriveId {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzt->zzbd:com.google.android.gms.drive.DriveId
    }
    public final zzd(int):void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzt->zzdk:java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
    }
    public final zze():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzt->zzba:java.lang.String
    }
    public final zzg():void {
        // registers=3, insnsUnits=24, instructions=13, tries=0
        // const-string: "Must provide initial metadata via setInitialMetadata."
        // field-ref: com.google.android.gms.internal.drive.zzt->zzdm:com.google.android.gms.drive.MetadataChangeSet
        // field-ref: com.google.android.gms.internal.drive.zzt->zzdk:java.lang.Integer
        // field-ref: com.google.android.gms.internal.drive.zzt->zzdk:java.lang.Integer
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
    }
}
