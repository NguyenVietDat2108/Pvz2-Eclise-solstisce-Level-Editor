package com.google.android.gms.common.api;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public final class Batch$Builder {
    private java.util.List zaa;
    private com.google.android.gms.common.api.GoogleApiClient zab;

    public <init>(com.google.android.gms.common.api.GoogleApiClient):void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: com.google.android.gms.common.api.Batch$Builder->zaa:java.util.List
        // field-ref: com.google.android.gms.common.api.Batch$Builder->zab:com.google.android.gms.common.api.GoogleApiClient
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayList.<init>():void
    }
    public add(com.google.android.gms.common.api.PendingResult):com.google.android.gms.common.api.BatchResultToken {
        // registers=4, insnsUnits=17, instructions=8, tries=0
        // type-ref: com.google.android.gms.common.api.BatchResultToken
        // field-ref: com.google.android.gms.common.api.Batch$Builder->zaa:java.util.List
        // field-ref: com.google.android.gms.common.api.Batch$Builder->zaa:java.util.List
        // invoke: java.util.List.size():int
        // invoke: com.google.android.gms.common.api.BatchResultToken.<init>(int):void
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public build():com.google.android.gms.common.api.Batch {
        // registers=5, insnsUnits=11, instructions=6, tries=0
        // type-ref: com.google.android.gms.common.api.Batch
        // field-ref: com.google.android.gms.common.api.Batch$Builder->zaa:java.util.List
        // field-ref: com.google.android.gms.common.api.Batch$Builder->zab:com.google.android.gms.common.api.GoogleApiClient
        // invoke: com.google.android.gms.common.api.Batch.<init>(java.util.List, com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.common.api.zab):void
    }
}
