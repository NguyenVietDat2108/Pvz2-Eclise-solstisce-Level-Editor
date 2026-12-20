package com.google.android.gms.drive;
// from classes.dex
public class OpenFileActivityBuilder {
    public static final java.lang.String EXTRA_RESPONSE_DRIVE_ID;
    private java.lang.String zzba;
    private java.lang.String[] zzbb;
    private com.google.android.gms.drive.query.Filter zzbc;
    private com.google.android.gms.drive.DriveId zzbd;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public build(com.google.android.gms.common.api.GoogleApiClient):android.content.IntentSender {
        // registers=7, insnsUnits=64, instructions=32, tries=1
        // const-string: "Client must be connected"
        // const-string: "Unable to connect Drive Play Service"
        // type-ref: com.google.android.gms.drive.query.internal.FilterHolder
        // type-ref: com.google.android.gms.internal.drive.zzaw
        // type-ref: com.google.android.gms.internal.drive.zzeo
        // type-ref: com.google.android.gms.internal.drive.zzgm
        // type-ref: java.lang.RuntimeException
        // field-ref: com.google.android.gms.drive.OpenFileActivityBuilder->zzbc:com.google.android.gms.drive.query.Filter
        // field-ref: com.google.android.gms.drive.OpenFileActivityBuilder->zzbc:com.google.android.gms.drive.query.Filter
        // field-ref: com.google.android.gms.drive.Drive->CLIENT_KEY:com.google.android.gms.common.api.Api$ClientKey
        // field-ref: com.google.android.gms.drive.OpenFileActivityBuilder->zzba:java.lang.String
        // field-ref: com.google.android.gms.drive.OpenFileActivityBuilder->zzbb:java.lang.String[]
        // field-ref: com.google.android.gms.drive.OpenFileActivityBuilder->zzbd:com.google.android.gms.drive.DriveId
        // invoke: com.google.android.gms.common.api.GoogleApiClient.isConnected():boolean
        // invoke: com.google.android.gms.common.internal.Preconditions.checkState(boolean, java.lang.Object):void
        // invoke: com.google.android.gms.drive.OpenFileActivityBuilder.zzg():void
        // invoke: com.google.android.gms.drive.query.internal.FilterHolder.<init>(com.google.android.gms.drive.query.Filter):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.getClient(com.google.android.gms.common.api.Api$AnyClientKey):com.google.android.gms.common.api.Api$Client
        // invoke: com.google.android.gms.internal.drive.zzaw.getService():android.os.IInterface
        // invoke: com.google.android.gms.internal.drive.zzgm.<init>(java.lang.String, java.lang.String[], com.google.android.gms.drive.DriveId, com.google.android.gms.drive.query.internal.FilterHolder):void
        // invoke: com.google.android.gms.internal.drive.zzeo.zza(com.google.android.gms.internal.drive.zzgm):android.content.IntentSender
        // invoke: java.lang.RuntimeException.<init>(java.lang.String, java.lang.Throwable):void
    }
    final getTitle():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.drive.OpenFileActivityBuilder->zzba:java.lang.String
    }
    public setActivityStartFolder(com.google.android.gms.drive.DriveId):com.google.android.gms.drive.OpenFileActivityBuilder {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.google.android.gms.drive.DriveId
        // field-ref: com.google.android.gms.drive.OpenFileActivityBuilder->zzbd:com.google.android.gms.drive.DriveId
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
    }
    public setActivityTitle(java.lang.String):com.google.android.gms.drive.OpenFileActivityBuilder {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.drive.OpenFileActivityBuilder->zzba:java.lang.String
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
    }
    public setMimeType(java.lang.String[]):com.google.android.gms.drive.OpenFileActivityBuilder {
        // registers=4, insnsUnits=13, instructions=8, tries=0
        // const-string: "mimeTypes may not be null"
        // field-ref: com.google.android.gms.drive.OpenFileActivityBuilder->zzbb:java.lang.String[]
        // invoke: com.google.android.gms.common.internal.Preconditions.checkArgument(boolean, java.lang.Object):void
    }
    public setSelectionFilter(com.google.android.gms.drive.query.Filter):com.google.android.gms.drive.OpenFileActivityBuilder {
        // registers=5, insnsUnits=24, instructions=14, tries=0
        // const-string: "filter may not be null"
        // const-string: "FullTextSearchFilter cannot be used as a selection filter"
        // field-ref: com.google.android.gms.drive.OpenFileActivityBuilder->zzbc:com.google.android.gms.drive.query.Filter
        // invoke: com.google.android.gms.common.internal.Preconditions.checkArgument(boolean, java.lang.Object):void
        // invoke: com.google.android.gms.drive.query.internal.zzk.zza(com.google.android.gms.drive.query.Filter):boolean
        // invoke: com.google.android.gms.common.internal.Preconditions.checkArgument(boolean, java.lang.Object):void
    }
    final zzg():void {
        // registers=3, insnsUnits=28, instructions=16, tries=0
        // const-string: "Cannot use a selection filter and set mimetypes simultaneously"
        // type-ref: java.lang.String[]
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.android.gms.drive.OpenFileActivityBuilder->zzbb:java.lang.String[]
        // field-ref: com.google.android.gms.drive.OpenFileActivityBuilder->zzbb:java.lang.String[]
        // field-ref: com.google.android.gms.drive.OpenFileActivityBuilder->zzbb:java.lang.String[]
        // field-ref: com.google.android.gms.drive.OpenFileActivityBuilder->zzbc:com.google.android.gms.drive.query.Filter
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    final zzs():java.lang.String[] {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.drive.OpenFileActivityBuilder->zzbb:java.lang.String[]
    }
    final zzt():com.google.android.gms.drive.query.Filter {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.drive.OpenFileActivityBuilder->zzbc:com.google.android.gms.drive.query.Filter
    }
    final zzu():com.google.android.gms.drive.DriveId {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.drive.OpenFileActivityBuilder->zzbd:com.google.android.gms.drive.DriveId
    }
}
