package com.google.android.gms.drive.query;
// from classes.dex
public class SortOrder$Builder {
    private final java.util.List zzlw;
    private boolean zzlx;

    public <init>():void {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: com.google.android.gms.drive.query.SortOrder$Builder->zzlw:java.util.List
        // field-ref: com.google.android.gms.drive.query.SortOrder$Builder->zzlx:boolean
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayList.<init>():void
    }
    public addSortAscending(com.google.android.gms.drive.metadata.SortableMetadataField):com.google.android.gms.drive.query.SortOrder$Builder {
        // registers=5, insnsUnits=16, instructions=8, tries=0
        // type-ref: com.google.android.gms.drive.query.internal.zzf
        // field-ref: com.google.android.gms.drive.query.SortOrder$Builder->zzlw:java.util.List
        // invoke: com.google.android.gms.drive.metadata.SortableMetadataField.getName():java.lang.String
        // invoke: com.google.android.gms.drive.query.internal.zzf.<init>(java.lang.String, boolean):void
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public addSortDescending(com.google.android.gms.drive.metadata.SortableMetadataField):com.google.android.gms.drive.query.SortOrder$Builder {
        // registers=5, insnsUnits=16, instructions=8, tries=0
        // type-ref: com.google.android.gms.drive.query.internal.zzf
        // field-ref: com.google.android.gms.drive.query.SortOrder$Builder->zzlw:java.util.List
        // invoke: com.google.android.gms.drive.metadata.SortableMetadataField.getName():java.lang.String
        // invoke: com.google.android.gms.drive.query.internal.zzf.<init>(java.lang.String, boolean):void
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public build():com.google.android.gms.drive.query.SortOrder {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.google.android.gms.drive.query.SortOrder
        // field-ref: com.google.android.gms.drive.query.SortOrder$Builder->zzlw:java.util.List
        // invoke: com.google.android.gms.drive.query.SortOrder.<init>(java.util.List, boolean):void
    }
}
