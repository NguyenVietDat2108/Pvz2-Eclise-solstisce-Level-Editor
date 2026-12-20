package com.google.android.gms.measurement.internal;
// SourceFile: com.google.android.gms:play-services-measurement-impl@@20.0.0 from classes2.dex
final class zzed extends android.database.sqlite.SQLiteOpenHelper {
    final com.google.android.gms.measurement.internal.zzee zza;

    <init>(com.google.android.gms.measurement.internal.zzee, android.content.Context, java.lang.String):void {
        // registers=5, insnsUnits=10, instructions=6, tries=0
        // const-string: "google_app_measurement_local.db"
        // field-ref: com.google.android.gms.measurement.internal.zzed->zza:com.google.android.gms.measurement.internal.zzee
        // invoke: android.database.sqlite.SQLiteOpenHelper.<init>(android.content.Context, java.lang.String, android.database.sqlite.SQLiteDatabase$CursorFactory, int):void
    }
    public final getWritableDatabase():android.database.sqlite.SQLiteDatabase {
        // registers=4, insnsUnits=93, instructions=48, tries=2
        // const-string: "Opening the local database failed, dropping and recreating it"
        // const-string: "google_app_measurement_local.db"
        // const-string: "Failed to delete corrupted local db file"
        // const-string: "Failed to open local database. Events will bypass local storage"
        // field-ref: com.google.android.gms.measurement.internal.zzed->zza:com.google.android.gms.measurement.internal.zzee
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzed->zza:com.google.android.gms.measurement.internal.zzee
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzed->zza:com.google.android.gms.measurement.internal.zzee
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzed->zza:com.google.android.gms.measurement.internal.zzee
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzed->zza:com.google.android.gms.measurement.internal.zzee
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // invoke: android.database.sqlite.SQLiteOpenHelper.getWritableDatabase():android.database.sqlite.SQLiteDatabase
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzd():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzej.zza(java.lang.String):void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzf():com.google.android.gms.measurement.internal.zzaf
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzau():android.content.Context
        // invoke: android.content.Context.getDatabasePath(java.lang.String):java.io.File
        // invoke: java.io.File.delete():boolean
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzd():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzej.zzb(java.lang.String, java.lang.Object):void
        // invoke: android.database.sqlite.SQLiteOpenHelper.getWritableDatabase():android.database.sqlite.SQLiteDatabase
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzd():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzej.zzb(java.lang.String, java.lang.Object):void
    }
    public final onCreate(android.database.sqlite.SQLiteDatabase):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.android.gms.measurement.internal.zzed->zza:com.google.android.gms.measurement.internal.zzee
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzak.zzb(com.google.android.gms.measurement.internal.zzel, android.database.sqlite.SQLiteDatabase):void
    }
    public final onDowngrade(android.database.sqlite.SQLiteDatabase, int, int):void {
        // registers=4, insnsUnits=1, instructions=1, tries=0
    }
    public final onOpen(android.database.sqlite.SQLiteDatabase):void {
        // registers=9, insnsUnits=20, instructions=11, tries=0
        // const-string: "messages"
        // const-string: "create table if not exists messages ( type INTEGER NOT NULL, entry BLOB NOT NULL)"
        // const-string: "type,entry"
        // field-ref: com.google.android.gms.measurement.internal.zzed->zza:com.google.android.gms.measurement.internal.zzee
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzak.zza(com.google.android.gms.measurement.internal.zzel, android.database.sqlite.SQLiteDatabase, java.lang.String, java.lang.String, java.lang.String, java.lang.String[]):void
    }
    public final onUpgrade(android.database.sqlite.SQLiteDatabase, int, int):void {
        // registers=4, insnsUnits=1, instructions=1, tries=0
    }
}
