package com.google.android.gms.drive;
// from classes.dex
public class OpenFileActivityOptions$Builder {
    private final com.google.android.gms.drive.OpenFileActivityBuilder zzbf;

    public <init>():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.google.android.gms.drive.OpenFileActivityBuilder
        // field-ref: com.google.android.gms.drive.OpenFileActivityOptions$Builder->zzbf:com.google.android.gms.drive.OpenFileActivityBuilder
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.drive.OpenFileActivityBuilder.<init>():void
    }
    public build():com.google.android.gms.drive.OpenFileActivityOptions {
        // registers=8, insnsUnits=37, instructions=19, tries=0
        // type-ref: com.google.android.gms.drive.OpenFileActivityOptions
        // field-ref: com.google.android.gms.drive.OpenFileActivityOptions$Builder->zzbf:com.google.android.gms.drive.OpenFileActivityBuilder
        // field-ref: com.google.android.gms.drive.OpenFileActivityOptions$Builder->zzbf:com.google.android.gms.drive.OpenFileActivityBuilder
        // field-ref: com.google.android.gms.drive.OpenFileActivityOptions$Builder->zzbf:com.google.android.gms.drive.OpenFileActivityBuilder
        // field-ref: com.google.android.gms.drive.OpenFileActivityOptions$Builder->zzbf:com.google.android.gms.drive.OpenFileActivityBuilder
        // field-ref: com.google.android.gms.drive.OpenFileActivityOptions$Builder->zzbf:com.google.android.gms.drive.OpenFileActivityBuilder
        // invoke: com.google.android.gms.drive.OpenFileActivityBuilder.zzg():void
        // invoke: com.google.android.gms.drive.OpenFileActivityBuilder.getTitle():java.lang.String
        // invoke: com.google.android.gms.drive.OpenFileActivityBuilder.zzs():java.lang.String[]
        // invoke: com.google.android.gms.drive.OpenFileActivityBuilder.zzt():com.google.android.gms.drive.query.Filter
        // invoke: com.google.android.gms.drive.OpenFileActivityBuilder.zzu():com.google.android.gms.drive.DriveId
        // invoke: com.google.android.gms.drive.OpenFileActivityOptions.<init>(java.lang.String, java.lang.String[], com.google.android.gms.drive.query.Filter, com.google.android.gms.drive.DriveId, com.google.android.gms.drive.zzq):void
    }
    public setActivityStartFolder(com.google.android.gms.drive.DriveId):com.google.android.gms.drive.OpenFileActivityOptions$Builder {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.drive.OpenFileActivityOptions$Builder->zzbf:com.google.android.gms.drive.OpenFileActivityBuilder
        // invoke: com.google.android.gms.drive.OpenFileActivityBuilder.setActivityStartFolder(com.google.android.gms.drive.DriveId):com.google.android.gms.drive.OpenFileActivityBuilder
    }
    public setActivityTitle(java.lang.String):com.google.android.gms.drive.OpenFileActivityOptions$Builder {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.drive.OpenFileActivityOptions$Builder->zzbf:com.google.android.gms.drive.OpenFileActivityBuilder
        // invoke: com.google.android.gms.drive.OpenFileActivityBuilder.setActivityTitle(java.lang.String):com.google.android.gms.drive.OpenFileActivityBuilder
    }
    public setMimeType(java.util.List):com.google.android.gms.drive.OpenFileActivityOptions$Builder {
        // registers=4, insnsUnits=15, instructions=8, tries=0
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // field-ref: com.google.android.gms.drive.OpenFileActivityOptions$Builder->zzbf:com.google.android.gms.drive.OpenFileActivityBuilder
        // invoke: java.util.List.toArray(java.lang.Object[]):java.lang.Object[]
        // invoke: com.google.android.gms.drive.OpenFileActivityBuilder.setMimeType(java.lang.String[]):com.google.android.gms.drive.OpenFileActivityBuilder
    }
    public setSelectionFilter(com.google.android.gms.drive.query.Filter):com.google.android.gms.drive.OpenFileActivityOptions$Builder {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.drive.OpenFileActivityOptions$Builder->zzbf:com.google.android.gms.drive.OpenFileActivityBuilder
        // invoke: com.google.android.gms.drive.OpenFileActivityBuilder.setSelectionFilter(com.google.android.gms.drive.query.Filter):com.google.android.gms.drive.OpenFileActivityBuilder
    }
}
