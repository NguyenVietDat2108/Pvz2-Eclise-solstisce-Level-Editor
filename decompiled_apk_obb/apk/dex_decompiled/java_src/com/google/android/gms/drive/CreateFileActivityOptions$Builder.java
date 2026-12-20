package com.google.android.gms.drive;
// from classes.dex
public class CreateFileActivityOptions$Builder {
    protected final com.google.android.gms.drive.CreateFileActivityBuilder builder;

    public <init>():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.google.android.gms.drive.CreateFileActivityBuilder
        // field-ref: com.google.android.gms.drive.CreateFileActivityOptions$Builder->builder:com.google.android.gms.drive.CreateFileActivityBuilder
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.drive.CreateFileActivityBuilder.<init>():void
    }
    public build():com.google.android.gms.drive.CreateFileActivityOptions {
        // registers=9, insnsUnits=51, instructions=26, tries=0
        // type-ref: com.google.android.gms.drive.CreateFileActivityOptions
        // field-ref: com.google.android.gms.drive.CreateFileActivityOptions$Builder->builder:com.google.android.gms.drive.CreateFileActivityBuilder
        // field-ref: com.google.android.gms.drive.CreateFileActivityOptions$Builder->builder:com.google.android.gms.drive.CreateFileActivityBuilder
        // field-ref: com.google.android.gms.drive.CreateFileActivityOptions$Builder->builder:com.google.android.gms.drive.CreateFileActivityBuilder
        // field-ref: com.google.android.gms.drive.CreateFileActivityOptions$Builder->builder:com.google.android.gms.drive.CreateFileActivityBuilder
        // field-ref: com.google.android.gms.drive.CreateFileActivityOptions$Builder->builder:com.google.android.gms.drive.CreateFileActivityBuilder
        // field-ref: com.google.android.gms.drive.CreateFileActivityOptions$Builder->builder:com.google.android.gms.drive.CreateFileActivityBuilder
        // invoke: com.google.android.gms.drive.CreateFileActivityBuilder.zzg():void
        // invoke: com.google.android.gms.drive.CreateFileActivityBuilder.zzc():com.google.android.gms.drive.MetadataChangeSet
        // invoke: com.google.android.gms.drive.MetadataChangeSet.zzq():com.google.android.gms.drive.metadata.internal.MetadataBundle
        // invoke: com.google.android.gms.drive.CreateFileActivityBuilder.getRequestId():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.drive.CreateFileActivityBuilder.zze():java.lang.String
        // invoke: com.google.android.gms.drive.CreateFileActivityBuilder.zzd():com.google.android.gms.drive.DriveId
        // invoke: com.google.android.gms.drive.CreateFileActivityBuilder.zzf():int
        // invoke: com.google.android.gms.drive.CreateFileActivityOptions.<init>(com.google.android.gms.drive.metadata.internal.MetadataBundle, java.lang.Integer, java.lang.String, com.google.android.gms.drive.DriveId, int, com.google.android.gms.drive.zzd):void
    }
    public setActivityStartFolder(com.google.android.gms.drive.DriveId):com.google.android.gms.drive.CreateFileActivityOptions$Builder {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.drive.CreateFileActivityOptions$Builder->builder:com.google.android.gms.drive.CreateFileActivityBuilder
        // invoke: com.google.android.gms.drive.CreateFileActivityBuilder.setActivityStartFolder(com.google.android.gms.drive.DriveId):com.google.android.gms.drive.CreateFileActivityBuilder
    }
    public setActivityTitle(java.lang.String):com.google.android.gms.drive.CreateFileActivityOptions$Builder {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.drive.CreateFileActivityOptions$Builder->builder:com.google.android.gms.drive.CreateFileActivityBuilder
        // invoke: com.google.android.gms.drive.CreateFileActivityBuilder.setActivityTitle(java.lang.String):com.google.android.gms.drive.CreateFileActivityBuilder
    }
    public setInitialDriveContents(com.google.android.gms.drive.DriveContents):com.google.android.gms.drive.CreateFileActivityOptions$Builder {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.drive.CreateFileActivityOptions$Builder->builder:com.google.android.gms.drive.CreateFileActivityBuilder
        // invoke: com.google.android.gms.drive.CreateFileActivityBuilder.setInitialDriveContents(com.google.android.gms.drive.DriveContents):com.google.android.gms.drive.CreateFileActivityBuilder
    }
    public setInitialMetadata(com.google.android.gms.drive.MetadataChangeSet):com.google.android.gms.drive.CreateFileActivityOptions$Builder {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.drive.CreateFileActivityOptions$Builder->builder:com.google.android.gms.drive.CreateFileActivityBuilder
        // invoke: com.google.android.gms.drive.CreateFileActivityBuilder.setInitialMetadata(com.google.android.gms.drive.MetadataChangeSet):com.google.android.gms.drive.CreateFileActivityBuilder
    }
}
