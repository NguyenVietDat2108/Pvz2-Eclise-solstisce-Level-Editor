package com.google.android.gms.internal.drive;
// from classes2.dex
public final class zzbb extends com.google.android.gms.drive.DriveClient {
    public <init>(android.app.Activity, com.google.android.gms.drive.Drive$zza):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.drive.DriveClient.<init>(android.app.Activity, com.google.android.gms.drive.Drive$zza):void
    }
    public <init>(android.content.Context, com.google.android.gms.drive.Drive$zza):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.drive.DriveClient.<init>(android.content.Context, com.google.android.gms.drive.Drive$zza):void
    }
    public final getDriveId(java.lang.String):com.google.android.gms.tasks.Task {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // const-string: "resourceId must not be null"
        // type-ref: com.google.android.gms.internal.drive.zzbc
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.drive.zzbc.<init>(com.google.android.gms.internal.drive.zzbb, java.lang.String):void
        // invoke: com.google.android.gms.internal.drive.zzbb.doRead(com.google.android.gms.common.api.internal.TaskApiCall):com.google.android.gms.tasks.Task
    }
    public final getUploadPreferences():com.google.android.gms.tasks.Task {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzbd
        // invoke: com.google.android.gms.internal.drive.zzbd.<init>(com.google.android.gms.internal.drive.zzbb):void
        // invoke: com.google.android.gms.internal.drive.zzbb.doRead(com.google.android.gms.common.api.internal.TaskApiCall):com.google.android.gms.tasks.Task
    }
    public final newCreateFileActivityIntentSender(com.google.android.gms.drive.CreateFileActivityOptions):com.google.android.gms.tasks.Task {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzbg
        // invoke: com.google.android.gms.internal.drive.zzbg.<init>(com.google.android.gms.internal.drive.zzbb, com.google.android.gms.drive.CreateFileActivityOptions):void
        // invoke: com.google.android.gms.internal.drive.zzbb.doRead(com.google.android.gms.common.api.internal.TaskApiCall):com.google.android.gms.tasks.Task
    }
    public final newOpenFileActivityIntentSender(com.google.android.gms.drive.OpenFileActivityOptions):com.google.android.gms.tasks.Task {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzbf
        // invoke: com.google.android.gms.internal.drive.zzbf.<init>(com.google.android.gms.internal.drive.zzbb, com.google.android.gms.drive.OpenFileActivityOptions):void
        // invoke: com.google.android.gms.internal.drive.zzbb.doRead(com.google.android.gms.common.api.internal.TaskApiCall):com.google.android.gms.tasks.Task
    }
    public final requestSync():com.google.android.gms.tasks.Task {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzbh
        // invoke: com.google.android.gms.internal.drive.zzbh.<init>(com.google.android.gms.internal.drive.zzbb):void
        // invoke: com.google.android.gms.internal.drive.zzbb.doWrite(com.google.android.gms.common.api.internal.TaskApiCall):com.google.android.gms.tasks.Task
    }
    public final setUploadPreferences(com.google.android.gms.drive.TransferPreferences):com.google.android.gms.tasks.Task {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // const-string: "transferPreferences cannot be null."
        // type-ref: com.google.android.gms.internal.drive.zzbe
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.drive.zzbe.<init>(com.google.android.gms.internal.drive.zzbb, com.google.android.gms.drive.TransferPreferences):void
        // invoke: com.google.android.gms.internal.drive.zzbb.doWrite(com.google.android.gms.common.api.internal.TaskApiCall):com.google.android.gms.tasks.Task
    }
}
