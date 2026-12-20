package com.google.android.gms.drive;
// from classes.dex
public  abstract interface DriveFolder implements com.google.android.gms.drive.DriveResource {
    public static final java.lang.String MIME_TYPE;

    public abstract createFile(com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.drive.MetadataChangeSet, com.google.android.gms.drive.DriveContents):com.google.android.gms.common.api.PendingResult {
    }
    public abstract createFile(com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.drive.MetadataChangeSet, com.google.android.gms.drive.DriveContents, com.google.android.gms.drive.ExecutionOptions):com.google.android.gms.common.api.PendingResult {
    }
    public abstract createFolder(com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.drive.MetadataChangeSet):com.google.android.gms.common.api.PendingResult {
    }
    public abstract listChildren(com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.common.api.PendingResult {
    }
    public abstract queryChildren(com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.drive.query.Query):com.google.android.gms.common.api.PendingResult {
    }
}
