package com.google.android.gms.drive;
// from classes.dex
public abstract class DriveResourceClient extends com.google.android.gms.common.api.GoogleApi {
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
    public abstract addChangeListener(com.google.android.gms.drive.DriveResource, com.google.android.gms.drive.events.OnChangeListener):com.google.android.gms.tasks.Task {
    }
    public abstract addChangeSubscription(com.google.android.gms.drive.DriveResource):com.google.android.gms.tasks.Task {
    }
    public abstract cancelOpenFileCallback(com.google.android.gms.drive.events.ListenerToken):com.google.android.gms.tasks.Task {
    }
    public abstract commitContents(com.google.android.gms.drive.DriveContents, com.google.android.gms.drive.MetadataChangeSet):com.google.android.gms.tasks.Task {
    }
    public abstract commitContents(com.google.android.gms.drive.DriveContents, com.google.android.gms.drive.MetadataChangeSet, com.google.android.gms.drive.ExecutionOptions):com.google.android.gms.tasks.Task {
    }
    public abstract createContents():com.google.android.gms.tasks.Task {
    }
    public abstract createFile(com.google.android.gms.drive.DriveFolder, com.google.android.gms.drive.MetadataChangeSet, com.google.android.gms.drive.DriveContents):com.google.android.gms.tasks.Task {
    }
    public abstract createFile(com.google.android.gms.drive.DriveFolder, com.google.android.gms.drive.MetadataChangeSet, com.google.android.gms.drive.DriveContents, com.google.android.gms.drive.ExecutionOptions):com.google.android.gms.tasks.Task {
    }
    public abstract createFolder(com.google.android.gms.drive.DriveFolder, com.google.android.gms.drive.MetadataChangeSet):com.google.android.gms.tasks.Task {
    }
    public abstract delete(com.google.android.gms.drive.DriveResource):com.google.android.gms.tasks.Task {
    }
    public abstract discardContents(com.google.android.gms.drive.DriveContents):com.google.android.gms.tasks.Task {
    }
    public abstract getAppFolder():com.google.android.gms.tasks.Task {
    }
    public abstract getMetadata(com.google.android.gms.drive.DriveResource):com.google.android.gms.tasks.Task {
    }
    public abstract getRootFolder():com.google.android.gms.tasks.Task {
    }
    public abstract listChildren(com.google.android.gms.drive.DriveFolder):com.google.android.gms.tasks.Task {
    }
    public abstract listParents(com.google.android.gms.drive.DriveResource):com.google.android.gms.tasks.Task {
    }
    public abstract openFile(com.google.android.gms.drive.DriveFile, int):com.google.android.gms.tasks.Task {
    }
    public abstract openFile(com.google.android.gms.drive.DriveFile, int, com.google.android.gms.drive.events.OpenFileCallback):com.google.android.gms.tasks.Task {
    }
    public abstract query(com.google.android.gms.drive.query.Query):com.google.android.gms.tasks.Task {
    }
    public abstract queryChildren(com.google.android.gms.drive.DriveFolder, com.google.android.gms.drive.query.Query):com.google.android.gms.tasks.Task {
    }
    public abstract removeChangeListener(com.google.android.gms.drive.events.ListenerToken):com.google.android.gms.tasks.Task {
    }
    public abstract removeChangeSubscription(com.google.android.gms.drive.DriveResource):com.google.android.gms.tasks.Task {
    }
    public abstract reopenContentsForWrite(com.google.android.gms.drive.DriveContents):com.google.android.gms.tasks.Task {
    }
    public abstract setParents(com.google.android.gms.drive.DriveResource, java.util.Set):com.google.android.gms.tasks.Task {
    }
    public abstract trash(com.google.android.gms.drive.DriveResource):com.google.android.gms.tasks.Task {
    }
    public abstract untrash(com.google.android.gms.drive.DriveResource):com.google.android.gms.tasks.Task {
    }
    public abstract updateMetadata(com.google.android.gms.drive.DriveResource, com.google.android.gms.drive.MetadataChangeSet):com.google.android.gms.tasks.Task {
    }
}
