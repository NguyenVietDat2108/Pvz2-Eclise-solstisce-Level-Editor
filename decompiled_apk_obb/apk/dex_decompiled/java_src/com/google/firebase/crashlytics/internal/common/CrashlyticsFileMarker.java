package com.google.firebase.crashlytics.internal.common;
// SourceFile: CrashlyticsFileMarker.java from classes2.dex
class CrashlyticsFileMarker {
    private final com.google.firebase.crashlytics.internal.persistence.FileStore fileStore;
    private final java.lang.String markerName;

    public <init>(java.lang.String, com.google.firebase.crashlytics.internal.persistence.FileStore):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsFileMarker->markerName:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsFileMarker->fileStore:com.google.firebase.crashlytics.internal.persistence.FileStore
        // invoke: java.lang.Object.<init>():void
    }
    private getMarkerFile():java.io.File {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsFileMarker->fileStore:com.google.firebase.crashlytics.internal.persistence.FileStore
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsFileMarker->markerName:java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.persistence.FileStore.getCommonFile(java.lang.String):java.io.File
    }
    public create():boolean {
        // registers=5, insnsUnits=38, instructions=19, tries=1
        // const-string: "Error creating marker: "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsFileMarker->markerName:java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsFileMarker.getMarkerFile():java.io.File
        // invoke: java.io.File.createNewFile():boolean
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.Logger.e(java.lang.String, java.lang.Throwable):void
    }
    public isPresent():boolean {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsFileMarker.getMarkerFile():java.io.File
        // invoke: java.io.File.exists():boolean
    }
    public remove():boolean {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsFileMarker.getMarkerFile():java.io.File
        // invoke: java.io.File.delete():boolean
    }
}
