package com.google.android.gms.drive;
// from classes.dex
public  abstract interface DriveApi {
    public abstract fetchDriveId(com.google.android.gms.common.api.GoogleApiClient, java.lang.String):com.google.android.gms.common.api.PendingResult {
    }
    public abstract getAppFolder(com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.drive.DriveFolder {
    }
    public abstract getRootFolder(com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.drive.DriveFolder {
    }
    public abstract newCreateFileActivityBuilder():com.google.android.gms.drive.CreateFileActivityBuilder {
    }
    public abstract newDriveContents(com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.common.api.PendingResult {
    }
    public abstract newOpenFileActivityBuilder():com.google.android.gms.drive.OpenFileActivityBuilder {
    }
    public abstract query(com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.drive.query.Query):com.google.android.gms.common.api.PendingResult {
    }
    public abstract requestSync(com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.common.api.PendingResult {
    }
}
