package com.google.android.gms.drive;
// from classes.dex
public  abstract interface DriveFile implements com.google.android.gms.drive.DriveResource {
    public static final int MODE_READ_ONLY;
    public static final int MODE_READ_WRITE;
    public static final int MODE_WRITE_ONLY;

    public abstract open(com.google.android.gms.common.api.GoogleApiClient, int, com.google.android.gms.drive.DriveFile$DownloadProgressListener):com.google.android.gms.common.api.PendingResult {
    }
}
