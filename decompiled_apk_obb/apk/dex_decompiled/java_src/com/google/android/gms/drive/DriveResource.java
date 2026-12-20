package com.google.android.gms.drive;
// from classes.dex
public  abstract interface DriveResource {
    public abstract addChangeListener(com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.drive.events.ChangeListener):com.google.android.gms.common.api.PendingResult {
    }
    public abstract addChangeSubscription(com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.common.api.PendingResult {
    }
    public abstract delete(com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.common.api.PendingResult {
    }
    public abstract getDriveId():com.google.android.gms.drive.DriveId {
    }
    public abstract getMetadata(com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.common.api.PendingResult {
    }
    public abstract listParents(com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.common.api.PendingResult {
    }
    public abstract removeChangeListener(com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.drive.events.ChangeListener):com.google.android.gms.common.api.PendingResult {
    }
    public abstract removeChangeSubscription(com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.common.api.PendingResult {
    }
    public abstract setParents(com.google.android.gms.common.api.GoogleApiClient, java.util.Set):com.google.android.gms.common.api.PendingResult {
    }
    public abstract trash(com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.common.api.PendingResult {
    }
    public abstract untrash(com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.common.api.PendingResult {
    }
    public abstract updateMetadata(com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.drive.MetadataChangeSet):com.google.android.gms.common.api.PendingResult {
    }
}
