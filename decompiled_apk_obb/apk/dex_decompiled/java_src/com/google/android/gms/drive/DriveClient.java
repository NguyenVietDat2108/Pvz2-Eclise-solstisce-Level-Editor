package com.google.android.gms.drive;
// from classes.dex
public abstract class DriveClient extends com.google.android.gms.common.api.GoogleApi {
    public <init>(android.app.Activity, com.google.android.gms.drive.Drive$zza):void {
        // registers=5, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.drive.Drive->zzw:com.google.android.gms.common.api.Api
        // field-ref: com.google.android.gms.common.api.GoogleApi$Settings->DEFAULT_SETTINGS:com.google.android.gms.common.api.GoogleApi$Settings
        // invoke: com.google.android.gms.common.api.GoogleApi.<init>(android.app.Activity, com.google.android.gms.common.api.Api, com.google.android.gms.common.api.Api$ApiOptions, com.google.android.gms.common.api.GoogleApi$Settings):void
    }
    public <init>(android.content.Context, com.google.android.gms.drive.Drive$zza):void {
        // registers=5, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.drive.Drive->zzw:com.google.android.gms.common.api.Api
        // field-ref: com.google.android.gms.common.api.GoogleApi$Settings->DEFAULT_SETTINGS:com.google.android.gms.common.api.GoogleApi$Settings
        // invoke: com.google.android.gms.common.api.GoogleApi.<init>(android.content.Context, com.google.android.gms.common.api.Api, com.google.android.gms.common.api.Api$ApiOptions, com.google.android.gms.common.api.GoogleApi$Settings):void
    }
    public abstract getDriveId(java.lang.String):com.google.android.gms.tasks.Task {
    }
    public abstract getUploadPreferences():com.google.android.gms.tasks.Task {
    }
    public abstract newCreateFileActivityIntentSender(com.google.android.gms.drive.CreateFileActivityOptions):com.google.android.gms.tasks.Task {
    }
    public abstract newOpenFileActivityIntentSender(com.google.android.gms.drive.OpenFileActivityOptions):com.google.android.gms.tasks.Task {
    }
    public abstract requestSync():com.google.android.gms.tasks.Task {
    }
    public abstract setUploadPreferences(com.google.android.gms.drive.TransferPreferences):com.google.android.gms.tasks.Task {
    }
}
