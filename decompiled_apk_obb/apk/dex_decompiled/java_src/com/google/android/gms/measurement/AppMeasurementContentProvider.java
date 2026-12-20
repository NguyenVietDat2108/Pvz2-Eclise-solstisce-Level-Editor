package com.google.android.gms.measurement;
// SourceFile: com.google.android.gms:play-services-measurement-impl@@20.0.0 from classes2.dex
public class AppMeasurementContentProvider extends android.content.ContentProvider {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: android.content.ContentProvider.<init>():void
    }
    public attachInfo(android.content.Context, android.content.pm.ProviderInfo):void {
        // registers=3, insnsUnits=22, instructions=11, tries=0
        // const-string: "com.google.android.gms.measurement.google_measurement_service"
        // const-string: "Incorrect provider authority in manifest. Most likely due to a missing applicationId variable in application's build.gradle."
        // type-ref: java.lang.IllegalStateException
        // field-ref: android.content.pm.ProviderInfo->authority:java.lang.String
        // invoke: android.content.ContentProvider.attachInfo(android.content.Context, android.content.pm.ProviderInfo):void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public delete(android.net.Uri, java.lang.String, java.lang.String[]):int {
        // registers=4, insnsUnits=2, instructions=2, tries=0
    }
    public getType(android.net.Uri):java.lang.String {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public insert(android.net.Uri, android.content.ContentValues):android.net.Uri {
        // registers=3, insnsUnits=2, instructions=2, tries=0
    }
    public onCreate():boolean {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // invoke: com.google.android.gms.measurement.AppMeasurementContentProvider.getContext():android.content.Context
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzp(android.content.Context, com.google.android.gms.internal.measurement.zzcl, java.lang.Long):com.google.android.gms.measurement.internal.zzfv
    }
    public query(android.net.Uri, java.lang.String[], java.lang.String, java.lang.String[], java.lang.String):android.database.Cursor {
        // registers=6, insnsUnits=2, instructions=2, tries=0
    }
    public update(android.net.Uri, android.content.ContentValues, java.lang.String, java.lang.String[]):int {
        // registers=5, insnsUnits=2, instructions=2, tries=0
    }
}
