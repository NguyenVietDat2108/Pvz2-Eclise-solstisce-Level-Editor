package com.google.android.gms.drive.query;
// from classes.dex
public class Query$Builder {
    private java.lang.String zzln;
    private com.google.android.gms.drive.query.SortOrder zzlo;
    private java.util.List zzlp;
    private boolean zzlq;
    private boolean zzlr;
    private final java.util.List zzls;
    private java.util.Set zzlt;

    public <init>():void {
        // registers=2, insnsUnits=23, instructions=11, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: com.google.android.gms.drive.query.Query$Builder->zzls:java.util.List
        // field-ref: com.google.android.gms.drive.query.Query$Builder->zzlp:java.util.List
        // field-ref: com.google.android.gms.drive.query.Query$Builder->zzlt:java.util.Set
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.Collections.emptyList():java.util.List
        // invoke: java.util.Collections.emptySet():java.util.Set
    }
    public <init>(com.google.android.gms.drive.query.Query):void {
        // registers=4, insnsUnits=63, instructions=30, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: com.google.android.gms.drive.query.Query$Builder->zzls:java.util.List
        // field-ref: com.google.android.gms.drive.query.Query$Builder->zzlp:java.util.List
        // field-ref: com.google.android.gms.drive.query.Query$Builder->zzlt:java.util.Set
        // field-ref: com.google.android.gms.drive.query.Query$Builder->zzln:java.lang.String
        // field-ref: com.google.android.gms.drive.query.Query$Builder->zzlo:com.google.android.gms.drive.query.SortOrder
        // field-ref: com.google.android.gms.drive.query.Query->zzlp:java.util.List
        // field-ref: com.google.android.gms.drive.query.Query$Builder->zzlp:java.util.List
        // field-ref: com.google.android.gms.drive.query.Query->zzlq:boolean
        // field-ref: com.google.android.gms.drive.query.Query$Builder->zzlq:boolean
        // field-ref: com.google.android.gms.drive.query.Query$Builder->zzlt:java.util.Set
        // field-ref: com.google.android.gms.drive.query.Query->zzlr:boolean
        // field-ref: com.google.android.gms.drive.query.Query$Builder->zzlr:boolean
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.Collections.emptyList():java.util.List
        // invoke: java.util.Collections.emptySet():java.util.Set
        // invoke: com.google.android.gms.drive.query.Query.getFilter():com.google.android.gms.drive.query.Filter
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.google.android.gms.drive.query.Query.getPageToken():java.lang.String
        // invoke: com.google.android.gms.drive.query.Query.getSortOrder():com.google.android.gms.drive.query.SortOrder
        // invoke: com.google.android.gms.drive.query.Query.zzbi():java.util.Set
        // invoke: com.google.android.gms.drive.query.Query.zzbi():java.util.Set
    }
    public addFilter(com.google.android.gms.drive.query.Filter):com.google.android.gms.drive.query.Query$Builder {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // const-string: "Filter may not be null."
        // type-ref: com.google.android.gms.drive.query.internal.zzt
        // field-ref: com.google.android.gms.drive.query.Query$Builder->zzls:java.util.List
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public build():com.google.android.gms.drive.query.Query {
        // registers=11, insnsUnits=29, instructions=15, tries=0
        // type-ref: com.google.android.gms.drive.query.Query
        // type-ref: com.google.android.gms.drive.query.internal.zzr
        // field-ref: com.google.android.gms.drive.query.internal.zzx->zzmv:com.google.android.gms.drive.query.internal.zzx
        // field-ref: com.google.android.gms.drive.query.Query$Builder->zzls:java.util.List
        // field-ref: com.google.android.gms.drive.query.Query$Builder->zzln:java.lang.String
        // field-ref: com.google.android.gms.drive.query.Query$Builder->zzlo:com.google.android.gms.drive.query.SortOrder
        // field-ref: com.google.android.gms.drive.query.Query$Builder->zzlp:java.util.List
        // field-ref: com.google.android.gms.drive.query.Query$Builder->zzlq:boolean
        // field-ref: com.google.android.gms.drive.query.Query$Builder->zzlt:java.util.Set
        // field-ref: com.google.android.gms.drive.query.Query$Builder->zzlr:boolean
        // invoke: com.google.android.gms.drive.query.internal.zzr.<init>(com.google.android.gms.drive.query.internal.zzx, java.lang.Iterable):void
        // invoke: com.google.android.gms.drive.query.Query.<init>(com.google.android.gms.drive.query.internal.zzr, java.lang.String, com.google.android.gms.drive.query.SortOrder, java.util.List, boolean, java.util.Set, boolean, com.google.android.gms.drive.query.zza):void
    }
    public setPageToken(java.lang.String):com.google.android.gms.drive.query.Query$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.drive.query.Query$Builder->zzln:java.lang.String
    }
    public setSortOrder(com.google.android.gms.drive.query.SortOrder):com.google.android.gms.drive.query.Query$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.drive.query.Query$Builder->zzlo:com.google.android.gms.drive.query.SortOrder
    }
}
