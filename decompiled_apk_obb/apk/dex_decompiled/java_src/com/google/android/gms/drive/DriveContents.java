package com.google.android.gms.drive;
// from classes.dex
public  abstract interface DriveContents {
    public abstract commit(com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.drive.MetadataChangeSet):com.google.android.gms.common.api.PendingResult {
    }
    public abstract commit(com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.drive.MetadataChangeSet, com.google.android.gms.drive.ExecutionOptions):com.google.android.gms.common.api.PendingResult {
    }
    public abstract discard(com.google.android.gms.common.api.GoogleApiClient):void {
    }
    public abstract getDriveId():com.google.android.gms.drive.DriveId {
    }
    public abstract getInputStream():java.io.InputStream {
    }
    public abstract getMode():int {
    }
    public abstract getOutputStream():java.io.OutputStream {
    }
    public abstract getParcelFileDescriptor():android.os.ParcelFileDescriptor {
    }
    public abstract reopenForWrite(com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.common.api.PendingResult {
    }
    public abstract zzi():com.google.android.gms.drive.Contents {
    }
    public abstract zzj():void {
    }
    public abstract zzk():boolean {
    }
}
