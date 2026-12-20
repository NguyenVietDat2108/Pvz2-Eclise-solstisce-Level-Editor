package com.google.android.gms.internal.drive;
// from classes2.dex
public final class zzbi implements com.google.android.gms.drive.DriveContents {
    private static final com.google.android.gms.common.internal.GmsLogger zzbz;
    private boolean closed;
    private final com.google.android.gms.drive.Contents zzes;
    private boolean zzet;
    private boolean zzeu;

    static <clinit>():void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // const-string: "DriveContentsImpl"
        // const-string: ""
        // type-ref: com.google.android.gms.common.internal.GmsLogger
        // field-ref: com.google.android.gms.internal.drive.zzbi->zzbz:com.google.android.gms.common.internal.GmsLogger
        // invoke: com.google.android.gms.common.internal.GmsLogger.<init>(java.lang.String, java.lang.String):void
    }
    public <init>(com.google.android.gms.drive.Contents):void {
        // registers=3, insnsUnits=19, instructions=10, tries=0
        // type-ref: com.google.android.gms.drive.Contents
        // field-ref: com.google.android.gms.internal.drive.zzbi->closed:boolean
        // field-ref: com.google.android.gms.internal.drive.zzbi->zzet:boolean
        // field-ref: com.google.android.gms.internal.drive.zzbi->zzeu:boolean
        // field-ref: com.google.android.gms.internal.drive.zzbi->zzes:com.google.android.gms.drive.Contents
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
    }
    private final zza(com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.drive.MetadataChangeSet, com.google.android.gms.drive.zzn):com.google.android.gms.common.api.PendingResult {
        // registers=6, insnsUnits=105, instructions=52, tries=0
        // const-string: "DriveContents must be valid for conflict detection."
        // const-string: "Only DriveContents obtained through DriveFile.open can be committed."
        // const-string: "DriveContents already closed."
        // const-string: "Cannot commit contents opened with MODE_READ_ONLY"
        // type-ref: com.google.android.gms.drive.zzp
        // type-ref: com.google.android.gms.drive.zzn
        // type-ref: java.lang.IllegalStateException
        // type-ref: com.google.android.gms.internal.drive.zzbk
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.android.gms.internal.drive.zzbi->zzes:com.google.android.gms.drive.Contents
        // field-ref: com.google.android.gms.internal.drive.zzbi->zzes:com.google.android.gms.drive.Contents
        // field-ref: com.google.android.gms.internal.drive.zzbi->closed:boolean
        // field-ref: com.google.android.gms.drive.MetadataChangeSet->zzax:com.google.android.gms.drive.MetadataChangeSet
        // invoke: com.google.android.gms.drive.zzp.<init>():void
        // invoke: com.google.android.gms.drive.ExecutionOptions$Builder.build():com.google.android.gms.drive.ExecutionOptions
        // invoke: com.google.android.gms.drive.Contents.getMode():int
        // invoke: com.google.android.gms.drive.ExecutionOptions.zzn():int
        // invoke: com.google.android.gms.drive.ExecutionOptions.zza(int):boolean
        // invoke: com.google.android.gms.drive.Contents.zzb():boolean
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: com.google.android.gms.drive.ExecutionOptions.zza(com.google.android.gms.common.api.GoogleApiClient):void
        // invoke: com.google.android.gms.internal.drive.zzbi.getDriveId():com.google.android.gms.drive.DriveId
        // invoke: com.google.android.gms.internal.drive.zzbi.zzj():void
        // invoke: com.google.android.gms.internal.drive.zzbk.<init>(com.google.android.gms.internal.drive.zzbi, com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.drive.MetadataChangeSet, com.google.android.gms.drive.zzn):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.execute(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    static zza(com.google.android.gms.internal.drive.zzbi):com.google.android.gms.drive.Contents {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzbi->zzes:com.google.android.gms.drive.Contents
    }
    static zzx():com.google.android.gms.common.internal.GmsLogger {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzbi->zzbz:com.google.android.gms.common.internal.GmsLogger
    }
    public final commit(com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.drive.MetadataChangeSet):com.google.android.gms.common.api.PendingResult {
        // registers=4, insnsUnits=6, instructions=4, tries=0
        // invoke: com.google.android.gms.internal.drive.zzbi.zza(com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.drive.MetadataChangeSet, com.google.android.gms.drive.zzn):com.google.android.gms.common.api.PendingResult
    }
    public final commit(com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.drive.MetadataChangeSet, com.google.android.gms.drive.ExecutionOptions):com.google.android.gms.common.api.PendingResult {
        // registers=4, insnsUnits=13, instructions=8, tries=0
        // invoke: com.google.android.gms.drive.zzn.zza(com.google.android.gms.drive.ExecutionOptions):com.google.android.gms.drive.zzn
        // invoke: com.google.android.gms.internal.drive.zzbi.zza(com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.drive.MetadataChangeSet, com.google.android.gms.drive.zzn):com.google.android.gms.common.api.PendingResult
    }
    public final discard(com.google.android.gms.common.api.GoogleApiClient):void {
        // registers=3, insnsUnits=35, instructions=16, tries=0
        // const-string: "DriveContents already closed."
        // type-ref: com.google.android.gms.internal.drive.zzbm
        // type-ref: com.google.android.gms.internal.drive.zzbm
        // type-ref: com.google.android.gms.internal.drive.zzbl
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.android.gms.internal.drive.zzbi->closed:boolean
        // invoke: com.google.android.gms.internal.drive.zzbi.zzj():void
        // invoke: com.google.android.gms.internal.drive.zzbm.<init>(com.google.android.gms.internal.drive.zzbi, com.google.android.gms.common.api.GoogleApiClient):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.execute(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
        // invoke: com.google.android.gms.internal.drive.zzbl.<init>(com.google.android.gms.internal.drive.zzbi):void
        // invoke: com.google.android.gms.internal.drive.zzbm.setResultCallback(com.google.android.gms.common.api.ResultCallback):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public final getDriveId():com.google.android.gms.drive.DriveId {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzbi->zzes:com.google.android.gms.drive.Contents
        // invoke: com.google.android.gms.drive.Contents.getDriveId():com.google.android.gms.drive.DriveId
    }
    public final getInputStream():java.io.InputStream {
        // registers=3, insnsUnits=52, instructions=27, tries=0
        // const-string: "getInputStream() can only be called once per Contents instance."
        // const-string: "getInputStream() can only be used with contents opened with MODE_READ_ONLY."
        // const-string: "Contents have been closed, cannot access the input stream."
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.android.gms.internal.drive.zzbi->closed:boolean
        // field-ref: com.google.android.gms.internal.drive.zzbi->zzes:com.google.android.gms.drive.Contents
        // field-ref: com.google.android.gms.internal.drive.zzbi->zzet:boolean
        // field-ref: com.google.android.gms.internal.drive.zzbi->zzet:boolean
        // field-ref: com.google.android.gms.internal.drive.zzbi->zzes:com.google.android.gms.drive.Contents
        // invoke: com.google.android.gms.drive.Contents.getMode():int
        // invoke: com.google.android.gms.drive.Contents.getInputStream():java.io.InputStream
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public final getMode():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzbi->zzes:com.google.android.gms.drive.Contents
        // invoke: com.google.android.gms.drive.Contents.getMode():int
    }
    public final getOutputStream():java.io.OutputStream {
        // registers=3, insnsUnits=52, instructions=27, tries=0
        // const-string: "getOutputStream() can only be called once per Contents instance."
        // const-string: "getOutputStream() can only be used with contents opened with MODE_WRITE_ONLY."
        // const-string: "Contents have been closed, cannot access the output stream."
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.android.gms.internal.drive.zzbi->closed:boolean
        // field-ref: com.google.android.gms.internal.drive.zzbi->zzes:com.google.android.gms.drive.Contents
        // field-ref: com.google.android.gms.internal.drive.zzbi->zzeu:boolean
        // field-ref: com.google.android.gms.internal.drive.zzbi->zzeu:boolean
        // field-ref: com.google.android.gms.internal.drive.zzbi->zzes:com.google.android.gms.drive.Contents
        // invoke: com.google.android.gms.drive.Contents.getMode():int
        // invoke: com.google.android.gms.drive.Contents.getOutputStream():java.io.OutputStream
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public final getParcelFileDescriptor():android.os.ParcelFileDescriptor {
        // registers=3, insnsUnits=19, instructions=10, tries=0
        // const-string: "Contents have been closed, cannot access the output stream."
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.android.gms.internal.drive.zzbi->closed:boolean
        // field-ref: com.google.android.gms.internal.drive.zzbi->zzes:com.google.android.gms.drive.Contents
        // invoke: com.google.android.gms.drive.Contents.getParcelFileDescriptor():android.os.ParcelFileDescriptor
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public final reopenForWrite(com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.common.api.PendingResult {
        // registers=4, insnsUnits=43, instructions=21, tries=0
        // const-string: "reopenForWrite can only be used with DriveContents opened with MODE_READ_ONLY."
        // const-string: "DriveContents already closed."
        // type-ref: com.google.android.gms.internal.drive.zzbj
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.android.gms.internal.drive.zzbi->closed:boolean
        // field-ref: com.google.android.gms.internal.drive.zzbi->zzes:com.google.android.gms.drive.Contents
        // invoke: com.google.android.gms.drive.Contents.getMode():int
        // invoke: com.google.android.gms.internal.drive.zzbi.zzj():void
        // invoke: com.google.android.gms.internal.drive.zzbj.<init>(com.google.android.gms.internal.drive.zzbi, com.google.android.gms.common.api.GoogleApiClient):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.enqueue(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public final zzi():com.google.android.gms.drive.Contents {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzbi->zzes:com.google.android.gms.drive.Contents
    }
    public final zzj():void {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzbi->zzes:com.google.android.gms.drive.Contents
        // field-ref: com.google.android.gms.internal.drive.zzbi->closed:boolean
        // invoke: com.google.android.gms.drive.Contents.getParcelFileDescriptor():android.os.ParcelFileDescriptor
        // invoke: com.google.android.gms.common.util.IOUtils.closeQuietly(android.os.ParcelFileDescriptor):void
    }
    public final zzk():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzbi->closed:boolean
    }
}
