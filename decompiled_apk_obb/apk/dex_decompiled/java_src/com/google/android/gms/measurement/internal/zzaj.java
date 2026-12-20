package com.google.android.gms.measurement.internal;
// SourceFile: com.google.android.gms:play-services-measurement@@20.0.0 from classes2.dex
final class zzaj extends com.google.android.gms.measurement.internal.zzki {
    private static final java.lang.String[] zza;
    private static final java.lang.String[] zzb;
    private static final java.lang.String[] zzc;
    private static final java.lang.String[] zzd;
    private static final java.lang.String[] zze;
    private static final java.lang.String[] zzg;
    private static final java.lang.String[] zzh;
    private static final java.lang.String[] zzi;
    private final com.google.android.gms.measurement.internal.zzai zzj;
    private final com.google.android.gms.measurement.internal.zzke zzk;

    static <clinit>():void {
        // registers=55, insnsUnits=207, instructions=104, tries=0
        // const-string: "last_bundled_timestamp"
        // const-string: "ALTER TABLE events ADD COLUMN last_bundled_timestamp INTEGER;"
        // const-string: "last_bundled_day"
        // const-string: "ALTER TABLE events ADD COLUMN last_bundled_day INTEGER;"
        // const-string: "last_sampled_complex_event_id"
        // const-string: "ALTER TABLE events ADD COLUMN last_sampled_complex_event_id INTEGER;"
        // const-string: "last_sampling_rate"
        // const-string: "ALTER TABLE events ADD COLUMN last_sampling_rate INTEGER;"
        // const-string: "last_exempt_from_sampling"
        // const-string: "ALTER TABLE events ADD COLUMN last_exempt_from_sampling INTEGER;"
        // const-string: "current_session_count"
        // const-string: "ALTER TABLE events ADD COLUMN current_session_count INTEGER;"
        // const-string: "origin"
        // const-string: "ALTER TABLE user_attributes ADD COLUMN origin TEXT;"
        // const-string: "app_version"
        // const-string: "ALTER TABLE apps ADD COLUMN app_version TEXT;"
        // const-string: "app_store"
        // const-string: "ALTER TABLE apps ADD COLUMN app_store TEXT;"
        // const-string: "gmp_version"
        // const-string: "ALTER TABLE apps ADD COLUMN gmp_version INTEGER;"
        // const-string: "dev_cert_hash"
        // const-string: "ALTER TABLE apps ADD COLUMN dev_cert_hash INTEGER;"
        // const-string: "measurement_enabled"
        // const-string: "ALTER TABLE apps ADD COLUMN measurement_enabled INTEGER;"
        // const-string: "last_bundle_start_timestamp"
        // const-string: "ALTER TABLE apps ADD COLUMN last_bundle_start_timestamp INTEGER;"
        // const-string: "day"
        // const-string: "ALTER TABLE apps ADD COLUMN day INTEGER;"
        // const-string: "daily_public_events_count"
        // const-string: "ALTER TABLE apps ADD COLUMN daily_public_events_count INTEGER;"
        // const-string: "daily_events_count"
        // const-string: "ALTER TABLE apps ADD COLUMN daily_events_count INTEGER;"
        // const-string: "daily_conversions_count"
        // const-string: "ALTER TABLE apps ADD COLUMN daily_conversions_count INTEGER;"
        // const-string: "remote_config"
        // const-string: "ALTER TABLE apps ADD COLUMN remote_config BLOB;"
        // const-string: "config_fetched_time"
        // const-string: "ALTER TABLE apps ADD COLUMN config_fetched_time INTEGER;"
        // const-string: "failed_config_fetch_time"
        // const-string: "ALTER TABLE apps ADD COLUMN failed_config_fetch_time INTEGER;"
        // const-string: "app_version_int"
        // const-string: "ALTER TABLE apps ADD COLUMN app_version_int INTEGER;"
        // const-string: "firebase_instance_id"
        // const-string: "ALTER TABLE apps ADD COLUMN firebase_instance_id TEXT;"
        // const-string: "daily_error_events_count"
        // const-string: "ALTER TABLE apps ADD COLUMN daily_error_events_count INTEGER;"
        // const-string: "daily_realtime_events_count"
        // const-string: "ALTER TABLE apps ADD COLUMN daily_realtime_events_count INTEGER;"
        // const-string: "health_monitor_sample"
        // const-string: "ALTER TABLE apps ADD COLUMN health_monitor_sample TEXT;"
        // const-string: "android_id"
        // const-string: "ALTER TABLE apps ADD COLUMN android_id INTEGER;"
        // const-string: "adid_reporting_enabled"
        // const-string: "ALTER TABLE apps ADD COLUMN adid_reporting_enabled INTEGER;"
        // const-string: "ssaid_reporting_enabled"
        // const-string: "ALTER TABLE apps ADD COLUMN ssaid_reporting_enabled INTEGER;"
        // const-string: "admob_app_id"
        // const-string: "ALTER TABLE apps ADD COLUMN admob_app_id TEXT;"
        // const-string: "linked_admob_app_id"
        // const-string: "ALTER TABLE apps ADD COLUMN linked_admob_app_id TEXT;"
        // const-string: "dynamite_version"
        // const-string: "ALTER TABLE apps ADD COLUMN dynamite_version INTEGER;"
        // const-string: "safelisted_events"
        // const-string: "ALTER TABLE apps ADD COLUMN safelisted_events TEXT;"
        // const-string: "ga_app_id"
        // const-string: "ALTER TABLE apps ADD COLUMN ga_app_id TEXT;"
        // const-string: "config_last_modified_time"
        // const-string: "ALTER TABLE apps ADD COLUMN config_last_modified_time TEXT;"
        // const-string: "realtime"
        // const-string: "ALTER TABLE raw_events ADD COLUMN realtime INTEGER;"
        // const-string: "has_realtime"
        // const-string: "ALTER TABLE queue ADD COLUMN has_realtime INTEGER;"
        // const-string: "retry_count"
        // const-string: "ALTER TABLE queue ADD COLUMN retry_count INTEGER;"
        // const-string: "session_scoped"
        // const-string: "ALTER TABLE event_filters ADD COLUMN session_scoped BOOLEAN;"
        // const-string: "ALTER TABLE property_filters ADD COLUMN session_scoped BOOLEAN;"
        // const-string: "previous_install_count"
        // const-string: "ALTER TABLE app2 ADD COLUMN previous_install_count INTEGER;"
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // field-ref: com.google.android.gms.measurement.internal.zzaj->zza:java.lang.String[]
        // field-ref: com.google.android.gms.measurement.internal.zzaj->zzb:java.lang.String[]
        // field-ref: com.google.android.gms.measurement.internal.zzaj->zzc:java.lang.String[]
        // field-ref: com.google.android.gms.measurement.internal.zzaj->zzd:java.lang.String[]
        // field-ref: com.google.android.gms.measurement.internal.zzaj->zze:java.lang.String[]
        // field-ref: com.google.android.gms.measurement.internal.zzaj->zzg:java.lang.String[]
        // field-ref: com.google.android.gms.measurement.internal.zzaj->zzh:java.lang.String[]
        // field-ref: com.google.android.gms.measurement.internal.zzaj->zzi:java.lang.String[]
    }
    <init>(com.google.android.gms.measurement.internal.zzks):void {
        // registers=4, insnsUnits=37, instructions=17, tries=0
        // const-string: "google_app_measurement.db"
        // type-ref: com.google.android.gms.measurement.internal.zzke
        // type-ref: com.google.android.gms.measurement.internal.zzai
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzaj->zzk:com.google.android.gms.measurement.internal.zzke
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzaj->zzj:com.google.android.gms.measurement.internal.zzai
        // invoke: com.google.android.gms.measurement.internal.zzki.<init>(com.google.android.gms.measurement.internal.zzks):void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzav():com.google.android.gms.common.util.Clock
        // invoke: com.google.android.gms.measurement.internal.zzke.<init>(com.google.android.gms.common.util.Clock):void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzf():com.google.android.gms.measurement.internal.zzaf
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzau():android.content.Context
        // invoke: com.google.android.gms.measurement.internal.zzai.<init>(com.google.android.gms.measurement.internal.zzaj, android.content.Context, java.lang.String):void
    }
    static zzO():java.lang.String[] {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.measurement.internal.zzaj->zzi:java.lang.String[]
    }
    static zzP():java.lang.String[] {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.measurement.internal.zzaj->zzc:java.lang.String[]
    }
    static zzQ():java.lang.String[] {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.measurement.internal.zzaj->zza:java.lang.String[]
    }
    static zzR():java.lang.String[] {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.measurement.internal.zzaj->zzg:java.lang.String[]
    }
    static zzS():java.lang.String[] {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.measurement.internal.zzaj->zzh:java.lang.String[]
    }
    static zzT():java.lang.String[] {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.measurement.internal.zzaj->zze:java.lang.String[]
    }
    static zzU():java.lang.String[] {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.measurement.internal.zzaj->zzd:java.lang.String[]
    }
    static zzV():java.lang.String[] {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.measurement.internal.zzaj->zzb:java.lang.String[]
    }
    static final zzX(android.content.ContentValues, java.lang.String, java.lang.Object):void {
        // registers=4, insnsUnits=46, instructions=22, tries=0
        // const-string: "value"
        // const-string: "Invalid value type"
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.Long
        // type-ref: java.lang.Long
        // type-ref: java.lang.Double
        // type-ref: java.lang.Double
        // type-ref: java.lang.IllegalArgumentException
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotEmpty(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Long):void
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Double):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    private final zzab(java.lang.String, java.lang.String[]):long {
        // registers=6, insnsUnits=59, instructions=32, tries=3
        // const-string: "Database returned empty set"
        // const-string: "Database error"
        // type-ref: android.database.sqlite.SQLiteException
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // invoke: com.google.android.gms.measurement.internal.zzaj.zzh():android.database.sqlite.SQLiteDatabase
        // invoke: android.database.sqlite.SQLiteDatabase.rawQuery(java.lang.String, java.lang.String[]):android.database.Cursor
        // invoke: android.database.Cursor.moveToFirst():boolean
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: android.database.Cursor.close():void
        // invoke: android.database.sqlite.SQLiteException.<init>(java.lang.String):void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzd():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzej.zzc(java.lang.String, java.lang.Object, java.lang.Object):void
        // invoke: android.database.Cursor.close():void
    }
    private final zzac(java.lang.String, java.lang.String[], long):long {
        // registers=7, insnsUnits=57, instructions=31, tries=2
        // const-string: "Database error"
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // invoke: com.google.android.gms.measurement.internal.zzaj.zzh():android.database.sqlite.SQLiteDatabase
        // invoke: android.database.sqlite.SQLiteDatabase.rawQuery(java.lang.String, java.lang.String[]):android.database.Cursor
        // invoke: android.database.Cursor.moveToFirst():boolean
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: android.database.Cursor.close():void
        // invoke: android.database.Cursor.close():void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzd():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzej.zzc(java.lang.String, java.lang.Object, java.lang.Object):void
        // invoke: android.database.Cursor.close():void
    }
    static zzo(com.google.android.gms.measurement.internal.zzaj):com.google.android.gms.measurement.internal.zzke {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.measurement.internal.zzaj->zzk:com.google.android.gms.measurement.internal.zzke
    }
    final zzA():void {
        // registers=8, insnsUnits=156, instructions=77, tries=0
        // const-string: "queue"
        // const-string: "abs(bundle_end_timestamp - ?) > cast(? as integer)"
        // const-string: "Deleted stale rows. rowsDeleted"
        // type-ref: java.lang.Long
        // type-ref: java.lang.String[]
        // field-ref: com.google.android.gms.measurement.internal.zzkh->zzf:com.google.android.gms.measurement.internal.zzks
        // field-ref: com.google.android.gms.measurement.internal.zzjp->zza:com.google.android.gms.measurement.internal.zzew
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzdy->zzx:com.google.android.gms.measurement.internal.zzdx
        // field-ref: com.google.android.gms.measurement.internal.zzkh->zzf:com.google.android.gms.measurement.internal.zzks
        // field-ref: com.google.android.gms.measurement.internal.zzjp->zza:com.google.android.gms.measurement.internal.zzew
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // invoke: com.google.android.gms.measurement.internal.zzgo.zzg():void
        // invoke: com.google.android.gms.measurement.internal.zzki.zzY():void
        // invoke: com.google.android.gms.measurement.internal.zzaj.zzK():boolean
        // invoke: com.google.android.gms.measurement.internal.zzks.zzs():com.google.android.gms.measurement.internal.zzjp
        // invoke: com.google.android.gms.measurement.internal.zzew.zza():long
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzav():com.google.android.gms.common.util.Clock
        // invoke: com.google.android.gms.common.util.Clock.elapsedRealtime():long
        // invoke: java.lang.Math.abs(long):long
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzf():com.google.android.gms.measurement.internal.zzaf
        // invoke: com.google.android.gms.measurement.internal.zzdx.zza(java.lang.Object):java.lang.Object
        // invoke: java.lang.Long.longValue():long
        // invoke: com.google.android.gms.measurement.internal.zzks.zzs():com.google.android.gms.measurement.internal.zzjp
        // invoke: com.google.android.gms.measurement.internal.zzew.zzb(long):void
        // invoke: com.google.android.gms.measurement.internal.zzgo.zzg():void
        // invoke: com.google.android.gms.measurement.internal.zzki.zzY():void
        // invoke: com.google.android.gms.measurement.internal.zzaj.zzK():boolean
        // invoke: com.google.android.gms.measurement.internal.zzaj.zzh():android.database.sqlite.SQLiteDatabase
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzav():com.google.android.gms.common.util.Clock
        // invoke: com.google.android.gms.common.util.Clock.currentTimeMillis():long
        // invoke: java.lang.String.valueOf(long):java.lang.String
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzf():com.google.android.gms.measurement.internal.zzaf
        // invoke: com.google.android.gms.measurement.internal.zzaf.zzA():long
        // invoke: java.lang.String.valueOf(long):java.lang.String
        // invoke: android.database.sqlite.SQLiteDatabase.delete(java.lang.String, java.lang.String, java.lang.String[]):int
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzj():com.google.android.gms.measurement.internal.zzej
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.measurement.internal.zzej.zzb(java.lang.String, java.lang.Object):void
    }
    public final zzB(java.lang.String, java.lang.String):void {
        // registers=7, insnsUnits=64, instructions=32, tries=1
        // const-string: "user_attributes"
        // const-string: "app_id=? and name=?"
        // const-string: "Error deleting user property. appId"
        // type-ref: java.lang.String[]
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotEmpty(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotEmpty(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.measurement.internal.zzgo.zzg():void
        // invoke: com.google.android.gms.measurement.internal.zzki.zzY():void
        // invoke: com.google.android.gms.measurement.internal.zzaj.zzh():android.database.sqlite.SQLiteDatabase
        // invoke: android.database.sqlite.SQLiteDatabase.delete(java.lang.String, java.lang.String, java.lang.String[]):int
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzd():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzel.zzn(java.lang.String):java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzj():com.google.android.gms.measurement.internal.zzeg
        // invoke: com.google.android.gms.measurement.internal.zzeg.zzf(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.measurement.internal.zzej.zzd(java.lang.String, java.lang.Object, java.lang.Object, java.lang.Object):void
    }
    final zzC(java.lang.String, java.util.List):void {
        // registers=26, insnsUnits=1219, instructions=604, tries=9
        // const-string: "app_id=? and audience_id=?"
        // const-string: "app_id=?"
        // const-string: "event_filters"
        // const-string: "property_filters"
        // const-string: "Audience with no ID. appId"
        // const-string: "Event filter with no ID. Audience definition ignored. appId, audienceId"
        // const-string: "Property filter with no ID. Audience definition ignored. appId, audienceId"
        // const-string: "data"
        // const-string: "session_scoped"
        // const-string: "filter_id"
        // const-string: "audience_id"
        // const-string: "app_id"
        // const-string: "Event filter had no event name. Audience definition ignored. appId, audienceId, filterId"
        // const-string: "event_name"
        // const-string: "Failed to insert event filter (got -1). appId"
        // const-string: "Error storing event filter. appId"
        // const-string: "Property filter had no property name. Audience definition ignored. appId, audienceId, filterId"
        // const-string: "property_name"
        // const-string: "Failed to insert property filter (got -1). appId"
        // const-string: "Error storing property filter. appId"
        // const-string: "select count(1) from audience_filter_values where app_id=?"
        // const-string: ","
        // const-string: "("
        // const-string: ")"
        // const-string: "audience_filter_values"
        // const-string: "audience_id in (select audience_id from audience_filter_values where app_id=? and audience_id not in "
        // const-string: " order by rowid desc limit -1 offset ?)"
        // const-string: "Database error querying filters. appId"
        // type-ref: com.google.android.gms.internal.measurement.zzeh
        // type-ref: com.google.android.gms.internal.measurement.zzeg
        // type-ref: com.google.android.gms.internal.measurement.zzei
        // type-ref: com.google.android.gms.internal.measurement.zzei
        // type-ref: com.google.android.gms.internal.measurement.zzek
        // type-ref: com.google.android.gms.internal.measurement.zzel
        // type-ref: com.google.android.gms.internal.measurement.zzeh
        // type-ref: com.google.android.gms.internal.measurement.zzer
        // type-ref: com.google.android.gms.internal.measurement.zzeh
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // type-ref: com.google.android.gms.internal.measurement.zzeh
        // type-ref: com.google.android.gms.internal.measurement.zzej
        // type-ref: com.google.android.gms.internal.measurement.zzes
        // type-ref: com.google.android.gms.internal.measurement.zzej
        // type-ref: android.content.ContentValues
        // type-ref: com.google.android.gms.internal.measurement.zzes
        // type-ref: android.content.ContentValues
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // type-ref: java.util.ArrayList
        // type-ref: com.google.android.gms.internal.measurement.zzeh
        // type-ref: java.lang.String[]
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.Integer
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String[]
        // field-ref: com.google.android.gms.measurement.internal.zzgt->zza:java.lang.String[]
        // field-ref: com.google.android.gms.measurement.internal.zzgt->zzb:java.lang.String[]
        // field-ref: com.google.android.gms.measurement.internal.zzgu->zza:java.lang.String[]
        // field-ref: com.google.android.gms.measurement.internal.zzgu->zzb:java.lang.String[]
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzdy->zzE:com.google.android.gms.measurement.internal.zzdx
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: com.google.android.gms.internal.measurement.zzjx.zzbv():com.google.android.gms.internal.measurement.zzjt
        // invoke: com.google.android.gms.internal.measurement.zzeg.zza():int
        // invoke: com.google.android.gms.internal.measurement.zzeg.zza():int
        // invoke: com.google.android.gms.internal.measurement.zzeg.zze(int):com.google.android.gms.internal.measurement.zzej
        // invoke: com.google.android.gms.internal.measurement.zzjx.zzbv():com.google.android.gms.internal.measurement.zzjt
        // invoke: com.google.android.gms.internal.measurement.zzjt.zzax():com.google.android.gms.internal.measurement.zzjt
        // invoke: com.google.android.gms.internal.measurement.zzei.zze():java.lang.String
        // invoke: com.google.android.gms.measurement.internal.zzgs.zzb(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.internal.measurement.zzei.zzb(java.lang.String):com.google.android.gms.internal.measurement.zzei
        // invoke: com.google.android.gms.internal.measurement.zzei.zza():int
        // invoke: com.google.android.gms.internal.measurement.zzei.zzd(int):com.google.android.gms.internal.measurement.zzel
        // invoke: com.google.android.gms.internal.measurement.zzel.zze():java.lang.String
        // invoke: com.google.android.gms.measurement.internal.zzig.zzb(java.lang.String, java.lang.String[], java.lang.String[]):java.lang.String
        // invoke: com.google.android.gms.internal.measurement.zzjx.zzbv():com.google.android.gms.internal.measurement.zzjt
        // invoke: com.google.android.gms.internal.measurement.zzek.zza(java.lang.String):com.google.android.gms.internal.measurement.zzek
        // invoke: com.google.android.gms.internal.measurement.zzjt.zzaA():com.google.android.gms.internal.measurement.zzjx
        // invoke: com.google.android.gms.internal.measurement.zzei.zzc(int, com.google.android.gms.internal.measurement.zzel):com.google.android.gms.internal.measurement.zzei
        // invoke: com.google.android.gms.internal.measurement.zzeg.zzc(int, com.google.android.gms.internal.measurement.zzei):com.google.android.gms.internal.measurement.zzeg
        // invoke: com.google.android.gms.internal.measurement.zzjt.zzaA():com.google.android.gms.internal.measurement.zzjx
        // invoke: java.util.List.set(int, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.measurement.zzeg.zzb():int
        // invoke: com.google.android.gms.internal.measurement.zzeg.zzb():int
        // invoke: com.google.android.gms.internal.measurement.zzeg.zzf(int):com.google.android.gms.internal.measurement.zzes
        // invoke: com.google.android.gms.internal.measurement.zzes.zze():java.lang.String
        // invoke: com.google.android.gms.measurement.internal.zzig.zzb(java.lang.String, java.lang.String[], java.lang.String[]):java.lang.String
        // invoke: com.google.android.gms.internal.measurement.zzjx.zzbv():com.google.android.gms.internal.measurement.zzjt
        // invoke: com.google.android.gms.internal.measurement.zzer.zza(java.lang.String):com.google.android.gms.internal.measurement.zzer
        // invoke: com.google.android.gms.internal.measurement.zzeg.zzd(int, com.google.android.gms.internal.measurement.zzer):com.google.android.gms.internal.measurement.zzeg
        // invoke: com.google.android.gms.internal.measurement.zzjt.zzaA():com.google.android.gms.internal.measurement.zzjx
        // invoke: java.util.List.set(int, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzki.zzY():void
        // invoke: com.google.android.gms.measurement.internal.zzgo.zzg():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotEmpty(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzaj.zzh():android.database.sqlite.SQLiteDatabase
        // invoke: android.database.sqlite.SQLiteDatabase.beginTransaction():void
        // invoke: com.google.android.gms.measurement.internal.zzki.zzY():void
        // invoke: com.google.android.gms.measurement.internal.zzgo.zzg():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotEmpty(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.measurement.internal.zzaj.zzh():android.database.sqlite.SQLiteDatabase
        // invoke: android.database.sqlite.SQLiteDatabase.delete(java.lang.String, java.lang.String, java.lang.String[]):int
        // invoke: android.database.sqlite.SQLiteDatabase.delete(java.lang.String, java.lang.String, java.lang.String[]):int
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzki.zzY():void
        // invoke: com.google.android.gms.measurement.internal.zzgo.zzg():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotEmpty(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.measurement.zzeh.zzk():boolean
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzk():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzel.zzn(java.lang.String):java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzej.zzb(java.lang.String, java.lang.Object):void
        // invoke: com.google.android.gms.internal.measurement.zzeh.zza():int
        // invoke: com.google.android.gms.internal.measurement.zzeh.zzg():java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.internal.measurement.zzej.zzp():boolean
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzk():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzel.zzn(java.lang.String):java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.measurement.internal.zzej.zzc(java.lang.String, java.lang.Object, java.lang.Object):void
        // invoke: com.google.android.gms.internal.measurement.zzeh.zzh():java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.internal.measurement.zzes.zzj():boolean
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzk():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzel.zzn(java.lang.String):java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.measurement.internal.zzej.zzc(java.lang.String, java.lang.Object, java.lang.Object):void
        // invoke: com.google.android.gms.internal.measurement.zzeh.zzg():java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzki.zzY():void
        // invoke: com.google.android.gms.measurement.internal.zzgo.zzg():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotEmpty(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.measurement.zzej.zzg():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzk():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzel.zzn(java.lang.String):java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.internal.measurement.zzej.zzp():boolean
        // invoke: com.google.android.gms.internal.measurement.zzej.zzb():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: com.google.android.gms.measurement.internal.zzej.zzd(java.lang.String, java.lang.Object, java.lang.Object, java.lang.Object):void
        // invoke: com.google.android.gms.internal.measurement.zzih.zzbs():byte[]
        // invoke: android.content.ContentValues.<init>():void
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Integer):void
        // invoke: com.google.android.gms.internal.measurement.zzej.zzp():boolean
        // invoke: com.google.android.gms.internal.measurement.zzej.zzb():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Integer):void
        // invoke: com.google.android.gms.internal.measurement.zzej.zzg():java.lang.String
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.internal.measurement.zzej.zzq():boolean
        // invoke: com.google.android.gms.internal.measurement.zzej.zzn():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Boolean):void
        // invoke: android.content.ContentValues.put(java.lang.String, byte[]):void
        // invoke: com.google.android.gms.measurement.internal.zzaj.zzh():android.database.sqlite.SQLiteDatabase
        // invoke: android.database.sqlite.SQLiteDatabase.insertWithOnConflict(java.lang.String, java.lang.String, android.content.ContentValues, int):long
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzd():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzel.zzn(java.lang.String):java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzej.zzb(java.lang.String, java.lang.Object):void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzd():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzel.zzn(java.lang.String):java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzej.zzc(java.lang.String, java.lang.Object, java.lang.Object):void
        // invoke: com.google.android.gms.internal.measurement.zzeh.zzh():java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzki.zzY():void
        // invoke: com.google.android.gms.measurement.internal.zzgo.zzg():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotEmpty(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.measurement.zzes.zze():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzk():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzel.zzn(java.lang.String):java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.internal.measurement.zzes.zzj():boolean
        // invoke: com.google.android.gms.internal.measurement.zzes.zza():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: com.google.android.gms.measurement.internal.zzej.zzd(java.lang.String, java.lang.Object, java.lang.Object, java.lang.Object):void
        // invoke: com.google.android.gms.internal.measurement.zzih.zzbs():byte[]
        // invoke: android.content.ContentValues.<init>():void
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Integer):void
        // invoke: com.google.android.gms.internal.measurement.zzes.zzj():boolean
        // invoke: com.google.android.gms.internal.measurement.zzes.zza():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Integer):void
        // invoke: com.google.android.gms.internal.measurement.zzes.zze():java.lang.String
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.internal.measurement.zzes.zzk():boolean
        // invoke: com.google.android.gms.internal.measurement.zzes.zzi():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Boolean):void
        // invoke: android.content.ContentValues.put(java.lang.String, byte[]):void
        // invoke: com.google.android.gms.measurement.internal.zzaj.zzh():android.database.sqlite.SQLiteDatabase
        // invoke: android.database.sqlite.SQLiteDatabase.insertWithOnConflict(java.lang.String, java.lang.String, android.content.ContentValues, int):long
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzd():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzel.zzn(java.lang.String):java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzej.zzb(java.lang.String, java.lang.Object):void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzd():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzel.zzn(java.lang.String):java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzej.zzc(java.lang.String, java.lang.Object, java.lang.Object):void
        // invoke: com.google.android.gms.measurement.internal.zzki.zzY():void
        // invoke: com.google.android.gms.measurement.internal.zzgo.zzg():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotEmpty(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.measurement.internal.zzaj.zzh():android.database.sqlite.SQLiteDatabase
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: android.database.sqlite.SQLiteDatabase.delete(java.lang.String, java.lang.String, java.lang.String[]):int
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: android.database.sqlite.SQLiteDatabase.delete(java.lang.String, java.lang.String, java.lang.String[]):int
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.internal.measurement.zzeh.zzk():boolean
        // invoke: com.google.android.gms.internal.measurement.zzeh.zza():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotEmpty(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.measurement.internal.zzki.zzY():void
        // invoke: com.google.android.gms.measurement.internal.zzgo.zzg():void
        // invoke: com.google.android.gms.measurement.internal.zzaj.zzh():android.database.sqlite.SQLiteDatabase
        // invoke: com.google.android.gms.measurement.internal.zzaj.zzab(java.lang.String, java.lang.String[]):long
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzf():com.google.android.gms.measurement.internal.zzaf
        // invoke: com.google.android.gms.measurement.internal.zzaf.zze(java.lang.String, com.google.android.gms.measurement.internal.zzdx):int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.lang.Integer.toString(int):java.lang.String
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: android.text.TextUtils.join(java.lang.CharSequence, java.lang.Iterable):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Integer.toString(int):java.lang.String
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.database.sqlite.SQLiteDatabase.delete(java.lang.String, java.lang.String, java.lang.String[]):int
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzd():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzel.zzn(java.lang.String):java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzej.zzc(java.lang.String, java.lang.Object, java.lang.Object):void
        // invoke: android.database.sqlite.SQLiteDatabase.setTransactionSuccessful():void
        // invoke: android.database.sqlite.SQLiteDatabase.endTransaction():void
        // invoke: android.database.sqlite.SQLiteDatabase.endTransaction():void
    }
    public final zzD():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // invoke: com.google.android.gms.measurement.internal.zzki.zzY():void
        // invoke: com.google.android.gms.measurement.internal.zzaj.zzh():android.database.sqlite.SQLiteDatabase
        // invoke: android.database.sqlite.SQLiteDatabase.setTransactionSuccessful():void
    }
    public final zzE(com.google.android.gms.measurement.internal.zzg):void {
        // registers=10, insnsUnits=475, instructions=223, tries=1
        // const-string: "apps"
        // const-string: "app_id"
        // const-string: "app_instance_id"
        // const-string: "gmp_app_id"
        // const-string: "resettable_device_id_hash"
        // const-string: "last_bundle_index"
        // const-string: "last_bundle_start_timestamp"
        // const-string: "last_bundle_end_timestamp"
        // const-string: "app_version"
        // const-string: "app_store"
        // const-string: "gmp_version"
        // const-string: "dev_cert_hash"
        // const-string: "measurement_enabled"
        // const-string: "day"
        // const-string: "daily_public_events_count"
        // const-string: "daily_events_count"
        // const-string: "daily_conversions_count"
        // const-string: "config_fetched_time"
        // const-string: "failed_config_fetch_time"
        // const-string: "app_version_int"
        // const-string: "firebase_instance_id"
        // const-string: "daily_error_events_count"
        // const-string: "daily_realtime_events_count"
        // const-string: "health_monitor_sample"
        // const-string: "android_id"
        // const-string: "adid_reporting_enabled"
        // const-string: "admob_app_id"
        // const-string: "dynamite_version"
        // const-string: "Safelisted events should not be an empty list. appId"
        // const-string: ","
        // const-string: "safelisted_events"
        // const-string: "ga_app_id"
        // const-string: "app_id = ?"
        // const-string: "Failed to insert/update app (got -1). appId"
        // const-string: "Error storing app. appId"
        // type-ref: android.content.ContentValues
        // type-ref: java.lang.String[]
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzdy->zzac:com.google.android.gms.measurement.internal.zzdx
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzgo.zzg():void
        // invoke: com.google.android.gms.measurement.internal.zzki.zzY():void
        // invoke: com.google.android.gms.measurement.internal.zzg.zzt():java.lang.String
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: android.content.ContentValues.<init>():void
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.measurement.internal.zzg.zzu():java.lang.String
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.measurement.internal.zzg.zzz():java.lang.String
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.measurement.internal.zzg.zzB():java.lang.String
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.measurement.internal.zzg.zzo():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Long):void
        // invoke: com.google.android.gms.measurement.internal.zzg.zzp():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Long):void
        // invoke: com.google.android.gms.measurement.internal.zzg.zzn():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Long):void
        // invoke: com.google.android.gms.measurement.internal.zzg.zzw():java.lang.String
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.measurement.internal.zzg.zzv():java.lang.String
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.measurement.internal.zzg.zzm():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Long):void
        // invoke: com.google.android.gms.measurement.internal.zzg.zzj():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Long):void
        // invoke: com.google.android.gms.measurement.internal.zzg.zzaj():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Boolean):void
        // invoke: com.google.android.gms.measurement.internal.zzg.zzi():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Long):void
        // invoke: com.google.android.gms.measurement.internal.zzg.zzg():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Long):void
        // invoke: com.google.android.gms.measurement.internal.zzg.zzf():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Long):void
        // invoke: com.google.android.gms.measurement.internal.zzg.zzd():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Long):void
        // invoke: com.google.android.gms.measurement.internal.zzg.zzc():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Long):void
        // invoke: com.google.android.gms.measurement.internal.zzg.zzl():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Long):void
        // invoke: com.google.android.gms.measurement.internal.zzg.zzb():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Long):void
        // invoke: com.google.android.gms.measurement.internal.zzg.zzx():java.lang.String
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.measurement.internal.zzg.zze():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Long):void
        // invoke: com.google.android.gms.measurement.internal.zzg.zzh():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Long):void
        // invoke: com.google.android.gms.measurement.internal.zzg.zzA():java.lang.String
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.measurement.internal.zzg.zza():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Long):void
        // invoke: com.google.android.gms.measurement.internal.zzg.zzai():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Boolean):void
        // invoke: com.google.android.gms.measurement.internal.zzg.zzr():java.lang.String
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.measurement.internal.zzg.zzk():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Long):void
        // invoke: com.google.android.gms.measurement.internal.zzg.zzC():java.util.List
        // invoke: java.util.List.size():int
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzk():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzej.zzb(java.lang.String, java.lang.Object):void
        // invoke: android.text.TextUtils.join(java.lang.CharSequence, java.lang.Iterable):java.lang.String
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.internal.measurement.zzom.zzc():boolean
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzf():com.google.android.gms.measurement.internal.zzaf
        // invoke: com.google.android.gms.measurement.internal.zzaf.zzs(java.lang.String, com.google.android.gms.measurement.internal.zzdx):boolean
        // invoke: com.google.android.gms.measurement.internal.zzg.zzy():java.lang.String
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.measurement.internal.zzaj.zzh():android.database.sqlite.SQLiteDatabase
        // invoke: android.database.sqlite.SQLiteDatabase.update(java.lang.String, android.content.ContentValues, java.lang.String, java.lang.String[]):int
        // invoke: android.database.sqlite.SQLiteDatabase.insertWithOnConflict(java.lang.String, java.lang.String, android.content.ContentValues, int):long
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzd():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzel.zzn(java.lang.String):java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzej.zzb(java.lang.String, java.lang.Object):void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzd():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzel.zzn(java.lang.String):java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzej.zzc(java.lang.String, java.lang.Object, java.lang.Object):void
    }
    public final zzF(com.google.android.gms.measurement.internal.zzap):void {
        // registers=7, insnsUnits=190, instructions=90, tries=1
        // const-string: "app_id"
        // const-string: "name"
        // const-string: "lifetime_count"
        // const-string: "current_bundle_count"
        // const-string: "last_fire_timestamp"
        // const-string: "last_bundled_timestamp"
        // const-string: "last_bundled_day"
        // const-string: "last_sampled_complex_event_id"
        // const-string: "last_sampling_rate"
        // const-string: "current_session_count"
        // const-string: "last_exempt_from_sampling"
        // const-string: "events"
        // const-string: "Failed to insert/update event aggregates (got -1). appId"
        // const-string: "Error storing event aggregates. appId"
        // type-ref: android.content.ContentValues
        // field-ref: com.google.android.gms.measurement.internal.zzap->zza:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzap->zzb:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzap->zzc:long
        // field-ref: com.google.android.gms.measurement.internal.zzap->zzd:long
        // field-ref: com.google.android.gms.measurement.internal.zzap->zzf:long
        // field-ref: com.google.android.gms.measurement.internal.zzap->zzg:long
        // field-ref: com.google.android.gms.measurement.internal.zzap->zzh:java.lang.Long
        // field-ref: com.google.android.gms.measurement.internal.zzap->zzi:java.lang.Long
        // field-ref: com.google.android.gms.measurement.internal.zzap->zzj:java.lang.Long
        // field-ref: com.google.android.gms.measurement.internal.zzap->zze:long
        // field-ref: com.google.android.gms.measurement.internal.zzap->zzk:java.lang.Boolean
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzap->zza:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzap->zza:java.lang.String
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzgo.zzg():void
        // invoke: com.google.android.gms.measurement.internal.zzki.zzY():void
        // invoke: android.content.ContentValues.<init>():void
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Long):void
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Long):void
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Long):void
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Long):void
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Long):void
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Long):void
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Long):void
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Long):void
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Long):void
        // invoke: com.google.android.gms.measurement.internal.zzaj.zzh():android.database.sqlite.SQLiteDatabase
        // invoke: android.database.sqlite.SQLiteDatabase.insertWithOnConflict(java.lang.String, java.lang.String, android.content.ContentValues, int):long
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzd():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzel.zzn(java.lang.String):java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzej.zzb(java.lang.String, java.lang.Object):void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzd():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzel.zzn(java.lang.String):java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzej.zzc(java.lang.String, java.lang.Object, java.lang.Object):void
    }
    public final zzG(java.lang.String, byte[], java.lang.String):void {
        // registers=7, insnsUnits=90, instructions=44, tries=1
        // const-string: "remote_config"
        // const-string: "config_last_modified_time"
        // const-string: "apps"
        // const-string: "app_id = ?"
        // const-string: "Failed to update remote config (got 0). appId"
        // const-string: "Error storing remote config. appId"
        // type-ref: android.content.ContentValues
        // type-ref: java.lang.String[]
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotEmpty(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.measurement.internal.zzgo.zzg():void
        // invoke: com.google.android.gms.measurement.internal.zzki.zzY():void
        // invoke: android.content.ContentValues.<init>():void
        // invoke: android.content.ContentValues.put(java.lang.String, byte[]):void
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.measurement.internal.zzaj.zzh():android.database.sqlite.SQLiteDatabase
        // invoke: android.database.sqlite.SQLiteDatabase.update(java.lang.String, android.content.ContentValues, java.lang.String, java.lang.String[]):int
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzd():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzel.zzn(java.lang.String):java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzej.zzb(java.lang.String, java.lang.Object):void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzd():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzel.zzn(java.lang.String):java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzej.zzc(java.lang.String, java.lang.Object, java.lang.Object):void
    }
    public final zzH():boolean {
        // registers=6, insnsUnits=17, instructions=11, tries=0
        // const-string: "select count(1) > 0 from raw_events"
        // invoke: com.google.android.gms.measurement.internal.zzaj.zzab(java.lang.String, java.lang.String[]):long
    }
    public final zzI():boolean {
        // registers=6, insnsUnits=17, instructions=11, tries=0
        // const-string: "select count(1) > 0 from queue where has_realtime = 1"
        // invoke: com.google.android.gms.measurement.internal.zzaj.zzab(java.lang.String, java.lang.String[]):long
    }
    public final zzJ():boolean {
        // registers=6, insnsUnits=17, instructions=11, tries=0
        // const-string: "select count(1) > 0 from raw_events where realtime = 1"
        // invoke: com.google.android.gms.measurement.internal.zzaj.zzab(java.lang.String, java.lang.String[]):long
    }
    protected final zzK():boolean {
        // registers=3, insnsUnits=22, instructions=11, tries=0
        // const-string: "google_app_measurement.db"
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzau():android.content.Context
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzf():com.google.android.gms.measurement.internal.zzaf
        // invoke: android.content.Context.getDatabasePath(java.lang.String):java.io.File
        // invoke: java.io.File.exists():boolean
    }
    public final zzL(java.lang.String, java.lang.Long, long, com.google.android.gms.internal.measurement.zzfo):boolean {
        // registers=10, insnsUnits=140, instructions=68, tries=1
        // const-string: "Saving complex main event, appId, data size"
        // const-string: "app_id"
        // const-string: "event_id"
        // const-string: "children_to_process"
        // const-string: "main_event"
        // const-string: "main_event_params"
        // const-string: "Failed to insert complex main event (got -1). appId"
        // const-string: "Error storing complex main event. appId"
        // type-ref: android.content.ContentValues
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // invoke: com.google.android.gms.measurement.internal.zzgo.zzg():void
        // invoke: com.google.android.gms.measurement.internal.zzki.zzY():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotEmpty(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.measurement.zzih.zzbs():byte[]
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzj():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzj():com.google.android.gms.measurement.internal.zzeg
        // invoke: com.google.android.gms.measurement.internal.zzeg.zzd(java.lang.String):java.lang.String
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.measurement.internal.zzej.zzc(java.lang.String, java.lang.Object, java.lang.Object):void
        // invoke: android.content.ContentValues.<init>():void
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Long):void
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Long):void
        // invoke: android.content.ContentValues.put(java.lang.String, byte[]):void
        // invoke: com.google.android.gms.measurement.internal.zzaj.zzh():android.database.sqlite.SQLiteDatabase
        // invoke: android.database.sqlite.SQLiteDatabase.insertWithOnConflict(java.lang.String, java.lang.String, android.content.ContentValues, int):long
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzd():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzel.zzn(java.lang.String):java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzej.zzb(java.lang.String, java.lang.Object):void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzd():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzel.zzn(java.lang.String):java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzej.zzc(java.lang.String, java.lang.Object, java.lang.Object):void
    }
    public final zzM(com.google.android.gms.measurement.internal.zzab):boolean {
        // registers=10, insnsUnits=264, instructions=126, tries=1
        // const-string: "SELECT COUNT(1) FROM conditional_properties WHERE app_id=?"
        // const-string: "app_id"
        // const-string: "origin"
        // const-string: "name"
        // const-string: "value"
        // const-string: "active"
        // const-string: "trigger_event_name"
        // const-string: "trigger_timeout"
        // const-string: "timed_out_event"
        // const-string: "creation_timestamp"
        // const-string: "triggered_event"
        // const-string: "triggered_timestamp"
        // const-string: "time_to_live"
        // const-string: "expired_event"
        // const-string: "conditional_properties"
        // const-string: "Failed to insert/update conditional user property (got -1)"
        // const-string: "Error storing conditional user property"
        // type-ref: java.lang.String[]
        // type-ref: android.content.ContentValues
        // field-ref: com.google.android.gms.measurement.internal.zzab->zza:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzab->zzc:com.google.android.gms.measurement.internal.zzkv
        // field-ref: com.google.android.gms.measurement.internal.zzkv->zzb:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzab->zzb:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzab->zzc:com.google.android.gms.measurement.internal.zzkv
        // field-ref: com.google.android.gms.measurement.internal.zzkv->zzb:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzab->zzc:com.google.android.gms.measurement.internal.zzkv
        // field-ref: com.google.android.gms.measurement.internal.zzab->zze:boolean
        // field-ref: com.google.android.gms.measurement.internal.zzab->zzf:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzab->zzh:long
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzab->zzg:com.google.android.gms.measurement.internal.zzat
        // field-ref: com.google.android.gms.measurement.internal.zzab->zzd:long
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzab->zzi:com.google.android.gms.measurement.internal.zzat
        // field-ref: com.google.android.gms.measurement.internal.zzab->zzc:com.google.android.gms.measurement.internal.zzkv
        // field-ref: com.google.android.gms.measurement.internal.zzkv->zzc:long
        // field-ref: com.google.android.gms.measurement.internal.zzab->zzj:long
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzab->zzk:com.google.android.gms.measurement.internal.zzat
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzgo.zzg():void
        // invoke: com.google.android.gms.measurement.internal.zzki.zzY():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzaj.zzp(java.lang.String, java.lang.String):com.google.android.gms.measurement.internal.zzkx
        // invoke: com.google.android.gms.measurement.internal.zzaj.zzab(java.lang.String, java.lang.String[]):long
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzf():com.google.android.gms.measurement.internal.zzaf
        // invoke: android.content.ContentValues.<init>():void
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.measurement.internal.zzkv.zza():java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzaj.zzX(android.content.ContentValues, java.lang.String, java.lang.Object):void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Boolean):void
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Long):void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzv():com.google.android.gms.measurement.internal.zzkz
        // invoke: com.google.android.gms.measurement.internal.zzkz.zzan(android.os.Parcelable):byte[]
        // invoke: android.content.ContentValues.put(java.lang.String, byte[]):void
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Long):void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzv():com.google.android.gms.measurement.internal.zzkz
        // invoke: com.google.android.gms.measurement.internal.zzkz.zzan(android.os.Parcelable):byte[]
        // invoke: android.content.ContentValues.put(java.lang.String, byte[]):void
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Long):void
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Long):void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzv():com.google.android.gms.measurement.internal.zzkz
        // invoke: com.google.android.gms.measurement.internal.zzkz.zzan(android.os.Parcelable):byte[]
        // invoke: android.content.ContentValues.put(java.lang.String, byte[]):void
        // invoke: com.google.android.gms.measurement.internal.zzaj.zzh():android.database.sqlite.SQLiteDatabase
        // invoke: android.database.sqlite.SQLiteDatabase.insertWithOnConflict(java.lang.String, java.lang.String, android.content.ContentValues, int):long
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzd():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzel.zzn(java.lang.String):java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzej.zzb(java.lang.String, java.lang.Object):void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzd():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzel.zzn(java.lang.String):java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzej.zzc(java.lang.String, java.lang.Object, java.lang.Object):void
    }
    public final zzN(com.google.android.gms.measurement.internal.zzkx):boolean {
        // registers=11, insnsUnits=212, instructions=106, tries=1
        // const-string: "select count(1) from user_attributes where app_id=? and name not like '!_%' escape '!'"
        // const-string: "_npa"
        // const-string: "select count(1) from user_attributes where app_id=? and origin=? AND name like '!_%' escape '!'"
        // const-string: "app_id"
        // const-string: "origin"
        // const-string: "name"
        // const-string: "set_timestamp"
        // const-string: "value"
        // const-string: "user_attributes"
        // const-string: "Failed to insert/update user property (got -1). appId"
        // const-string: "Error storing user property. appId"
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // type-ref: android.content.ContentValues
        // field-ref: com.google.android.gms.measurement.internal.zzkx->zza:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzkx->zzc:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzkx->zzc:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzkx->zza:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzkx->zza:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzdy->zzF:com.google.android.gms.measurement.internal.zzdx
        // field-ref: com.google.android.gms.measurement.internal.zzkx->zzc:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzkx->zza:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzkx->zzb:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzkx->zza:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzkx->zzb:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzkx->zzc:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzkx->zzd:long
        // field-ref: com.google.android.gms.measurement.internal.zzkx->zze:java.lang.Object
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzkx->zza:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzkx->zza:java.lang.String
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzgo.zzg():void
        // invoke: com.google.android.gms.measurement.internal.zzki.zzY():void
        // invoke: com.google.android.gms.measurement.internal.zzaj.zzp(java.lang.String, java.lang.String):com.google.android.gms.measurement.internal.zzkx
        // invoke: com.google.android.gms.measurement.internal.zzkz.zzah(java.lang.String):boolean
        // invoke: com.google.android.gms.measurement.internal.zzaj.zzab(java.lang.String, java.lang.String[]):long
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzf():com.google.android.gms.measurement.internal.zzaf
        // invoke: com.google.android.gms.measurement.internal.zzaf.zzf(java.lang.String, com.google.android.gms.measurement.internal.zzdx, int, int):int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.measurement.internal.zzaj.zzab(java.lang.String, java.lang.String[]):long
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzf():com.google.android.gms.measurement.internal.zzaf
        // invoke: android.content.ContentValues.<init>():void
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Long):void
        // invoke: com.google.android.gms.measurement.internal.zzaj.zzX(android.content.ContentValues, java.lang.String, java.lang.Object):void
        // invoke: com.google.android.gms.measurement.internal.zzaj.zzh():android.database.sqlite.SQLiteDatabase
        // invoke: android.database.sqlite.SQLiteDatabase.insertWithOnConflict(java.lang.String, java.lang.String, android.content.ContentValues, int):long
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzd():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzel.zzn(java.lang.String):java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzej.zzb(java.lang.String, java.lang.Object):void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzd():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzel.zzn(java.lang.String):java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzej.zzc(java.lang.String, java.lang.Object, java.lang.Object):void
    }
    public final zzW(java.lang.String, long, long, com.google.android.gms.measurement.internal.zzkr):void {
        // registers=27, insnsUnits=588, instructions=312, tries=22
        // const-string: ""
        // const-string: "rowid <= ? and "
        // const-string: "select app_id, metadata_fingerprint from raw_events where "
        // const-string: "app_id in (select app_id from apps where config_fetched_time >= ?) order by rowid limit 1;"
        // const-string: " and rowid <= ?"
        // const-string: "select metadata_fingerprint from raw_events where app_id = ?"
        // const-string: " order by rowid limit 1;"
        // const-string: "metadata"
        // const-string: "raw_events_metadata"
        // const-string: "app_id = ? and metadata_fingerprint = ?"
        // const-string: "rowid"
        // const-string: "2"
        // const-string: "Raw event metadata record is missing. appId"
        // const-string: "Get multiple raw event metadata records, expected one. appId"
        // const-string: "app_id = ? and metadata_fingerprint = ? and rowid <= ?"
        // const-string: "app_id = ? and metadata_fingerprint = ?"
        // const-string: "rowid"
        // const-string: "name"
        // const-string: "timestamp"
        // const-string: "data"
        // const-string: "raw_events"
        // const-string: "rowid"
        // const-string: "Data loss. Failed to merge raw event. appId"
        // const-string: "Raw event data disappeared while in transaction. appId"
        // const-string: "Data loss. Failed to merge raw event metadata. appId"
        // const-string: "Data loss. Error selecting raw event. appId"
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // type-ref: com.google.android.gms.internal.measurement.zzfx
        // type-ref: com.google.android.gms.internal.measurement.zzfy
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // type-ref: com.google.android.gms.internal.measurement.zzfn
        // type-ref: com.google.android.gms.internal.measurement.zzfo
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzkr->zza:com.google.android.gms.internal.measurement.zzfy
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzgo.zzg():void
        // invoke: com.google.android.gms.measurement.internal.zzki.zzY():void
        // invoke: com.google.android.gms.measurement.internal.zzaj.zzh():android.database.sqlite.SQLiteDatabase
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.String.valueOf(long):java.lang.String
        // invoke: java.lang.String.valueOf(long):java.lang.String
        // invoke: java.lang.String.valueOf(long):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.database.sqlite.SQLiteDatabase.rawQuery(java.lang.String, java.lang.String[]):android.database.Cursor
        // invoke: android.database.Cursor.moveToFirst():boolean
        // invoke: android.database.Cursor.close():void
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: android.database.Cursor.close():void
        // invoke: java.lang.String.valueOf(long):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.database.sqlite.SQLiteDatabase.rawQuery(java.lang.String, java.lang.String[]):android.database.Cursor
        // invoke: android.database.Cursor.moveToFirst():boolean
        // invoke: android.database.Cursor.close():void
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: android.database.Cursor.close():void
        // invoke: android.database.sqlite.SQLiteDatabase.query(java.lang.String, java.lang.String[], java.lang.String, java.lang.String[], java.lang.String, java.lang.String, java.lang.String, java.lang.String):android.database.Cursor
        // invoke: android.database.Cursor.moveToFirst():boolean
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzd():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzel.zzn(java.lang.String):java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzej.zzb(java.lang.String, java.lang.Object):void
        // invoke: android.database.Cursor.close():void
        // invoke: android.database.Cursor.getBlob(int):byte[]
        // invoke: com.google.android.gms.internal.measurement.zzfy.zzu():com.google.android.gms.internal.measurement.zzfx
        // invoke: com.google.android.gms.measurement.internal.zzku.zzl(com.google.android.gms.internal.measurement.zzlb, byte[]):com.google.android.gms.internal.measurement.zzlb
        // invoke: com.google.android.gms.internal.measurement.zzjt.zzaA():com.google.android.gms.internal.measurement.zzjx
        // invoke: android.database.Cursor.moveToNext():boolean
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzk():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzel.zzn(java.lang.String):java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzej.zzb(java.lang.String, java.lang.Object):void
        // invoke: android.database.Cursor.close():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: java.lang.String.valueOf(long):java.lang.String
        // invoke: android.database.sqlite.SQLiteDatabase.query(java.lang.String, java.lang.String[], java.lang.String, java.lang.String[], java.lang.String, java.lang.String, java.lang.String, java.lang.String):android.database.Cursor
        // invoke: android.database.Cursor.moveToFirst():boolean
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: android.database.Cursor.getBlob(int):byte[]
        // invoke: com.google.android.gms.internal.measurement.zzfo.zze():com.google.android.gms.internal.measurement.zzfn
        // invoke: com.google.android.gms.measurement.internal.zzku.zzl(com.google.android.gms.internal.measurement.zzlb, byte[]):com.google.android.gms.internal.measurement.zzlb
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: com.google.android.gms.internal.measurement.zzfn.zzi(java.lang.String):com.google.android.gms.internal.measurement.zzfn
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: com.google.android.gms.internal.measurement.zzfn.zzm(long):com.google.android.gms.internal.measurement.zzfn
        // invoke: com.google.android.gms.internal.measurement.zzjt.zzaA():com.google.android.gms.internal.measurement.zzjx
        // invoke: com.google.android.gms.measurement.internal.zzkr.zza(long, com.google.android.gms.internal.measurement.zzfo):boolean
        // invoke: android.database.Cursor.close():void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzd():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzel.zzn(java.lang.String):java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzej.zzc(java.lang.String, java.lang.Object, java.lang.Object):void
        // invoke: android.database.Cursor.moveToNext():boolean
        // invoke: android.database.Cursor.close():void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzk():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzel.zzn(java.lang.String):java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzej.zzb(java.lang.String, java.lang.Object):void
        // invoke: android.database.Cursor.close():void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzd():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzel.zzn(java.lang.String):java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzej.zzc(java.lang.String, java.lang.Object, java.lang.Object):void
        // invoke: android.database.Cursor.close():void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzd():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzel.zzn(java.lang.String):java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzej.zzc(java.lang.String, java.lang.Object, java.lang.Object):void
        // invoke: android.database.Cursor.close():void
        // invoke: android.database.Cursor.close():void
    }
    public final zza(java.lang.String, java.lang.String):int {
        // registers=8, insnsUnits=65, instructions=33, tries=1
        // const-string: "conditional_properties"
        // const-string: "app_id=? and name=?"
        // const-string: "Error deleting conditional property"
        // type-ref: java.lang.String[]
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotEmpty(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotEmpty(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.measurement.internal.zzgo.zzg():void
        // invoke: com.google.android.gms.measurement.internal.zzki.zzY():void
        // invoke: com.google.android.gms.measurement.internal.zzaj.zzh():android.database.sqlite.SQLiteDatabase
        // invoke: android.database.sqlite.SQLiteDatabase.delete(java.lang.String, java.lang.String, java.lang.String[]):int
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzd():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzel.zzn(java.lang.String):java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzj():com.google.android.gms.measurement.internal.zzeg
        // invoke: com.google.android.gms.measurement.internal.zzeg.zzf(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.measurement.internal.zzej.zzd(java.lang.String, java.lang.Object, java.lang.Object, java.lang.Object):void
    }
    protected final zzb():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    protected final zzc(java.lang.String, java.lang.String):long {
        // registers=20, insnsUnits=222, instructions=108, tries=5
        // const-string: "first_open_count"
        // const-string: "select "
        // const-string: " from app2 where app_id=?"
        // const-string: "app2"
        // const-string: "app_id"
        // const-string: "previous_install_count"
        // const-string: "Failed to insert column (got -1). appId"
        // const-string: "app_id = ?"
        // const-string: "Failed to update column (got 0). appId"
        // const-string: "Error inserting column. appId"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String[]
        // type-ref: android.content.ContentValues
        // type-ref: android.content.ContentValues
        // type-ref: java.lang.String[]
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotEmpty(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotEmpty(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.measurement.internal.zzgo.zzg():void
        // invoke: com.google.android.gms.measurement.internal.zzki.zzY():void
        // invoke: com.google.android.gms.measurement.internal.zzaj.zzh():android.database.sqlite.SQLiteDatabase
        // invoke: android.database.sqlite.SQLiteDatabase.beginTransaction():void
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.measurement.internal.zzaj.zzac(java.lang.String, java.lang.String[], long):long
        // invoke: android.content.ContentValues.<init>():void
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Integer):void
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Integer):void
        // invoke: android.database.sqlite.SQLiteDatabase.insertWithOnConflict(java.lang.String, java.lang.String, android.content.ContentValues, int):long
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzd():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzel.zzn(java.lang.String):java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzej.zzc(java.lang.String, java.lang.Object, java.lang.Object):void
        // invoke: android.database.sqlite.SQLiteDatabase.endTransaction():void
        // invoke: android.content.ContentValues.<init>():void
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Long):void
        // invoke: android.database.sqlite.SQLiteDatabase.update(java.lang.String, android.content.ContentValues, java.lang.String, java.lang.String[]):int
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzd():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzel.zzn(java.lang.String):java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzej.zzc(java.lang.String, java.lang.Object, java.lang.Object):void
        // invoke: android.database.sqlite.SQLiteDatabase.endTransaction():void
        // invoke: android.database.sqlite.SQLiteDatabase.setTransactionSuccessful():void
        // invoke: android.database.sqlite.SQLiteDatabase.endTransaction():void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzd():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzel.zzn(java.lang.String):java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzej.zzd(java.lang.String, java.lang.Object, java.lang.Object, java.lang.Object):void
        // invoke: android.database.sqlite.SQLiteDatabase.endTransaction():void
        // invoke: android.database.sqlite.SQLiteDatabase.endTransaction():void
    }
    public final zzd():long {
        // registers=5, insnsUnits=10, instructions=6, tries=0
        // const-string: "select max(bundle_end_timestamp) from queue"
        // invoke: com.google.android.gms.measurement.internal.zzaj.zzac(java.lang.String, java.lang.String[], long):long
    }
    public final zze():long {
        // registers=5, insnsUnits=10, instructions=6, tries=0
        // const-string: "select max(timestamp) from raw_events"
        // invoke: com.google.android.gms.measurement.internal.zzaj.zzac(java.lang.String, java.lang.String[], long):long
    }
    public final zzf(java.lang.String):long {
        // registers=5, insnsUnits=18, instructions=10, tries=0
        // const-string: "select count(1) from events where app_id=? and name not like '!_%' escape '!'"
        // type-ref: java.lang.String[]
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotEmpty(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.measurement.internal.zzaj.zzac(java.lang.String, java.lang.String[], long):long
    }
    final zzh():android.database.sqlite.SQLiteDatabase {
        // registers=4, insnsUnits=27, instructions=14, tries=1
        // const-string: "Error opening database"
        // field-ref: com.google.android.gms.measurement.internal.zzaj->zzj:com.google.android.gms.measurement.internal.zzai
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // invoke: com.google.android.gms.measurement.internal.zzgo.zzg():void
        // invoke: com.google.android.gms.measurement.internal.zzai.getWritableDatabase():android.database.sqlite.SQLiteDatabase
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzk():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzej.zzb(java.lang.String, java.lang.Object):void
    }
    public final zzi(java.lang.String):android.os.Bundle {
        // registers=9, insnsUnits=229, instructions=118, tries=7
        // const-string: "select parameters from default_event_params where app_id=?"
        // const-string: "Default event parameters not found"
        // const-string: "Failed to retrieve default event parameters. appId"
        // const-string: "Error selecting default event parameters"
        // type-ref: java.lang.String[]
        // type-ref: com.google.android.gms.internal.measurement.zzfn
        // type-ref: com.google.android.gms.internal.measurement.zzfo
        // type-ref: android.os.Bundle
        // type-ref: com.google.android.gms.internal.measurement.zzfs
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzkh->zzf:com.google.android.gms.measurement.internal.zzks
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // invoke: com.google.android.gms.measurement.internal.zzgo.zzg():void
        // invoke: com.google.android.gms.measurement.internal.zzki.zzY():void
        // invoke: com.google.android.gms.measurement.internal.zzaj.zzh():android.database.sqlite.SQLiteDatabase
        // invoke: android.database.sqlite.SQLiteDatabase.rawQuery(java.lang.String, java.lang.String[]):android.database.Cursor
        // invoke: android.database.Cursor.moveToFirst():boolean
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzj():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzej.zza(java.lang.String):void
        // invoke: android.database.Cursor.close():void
        // invoke: android.database.Cursor.getBlob(int):byte[]
        // invoke: com.google.android.gms.internal.measurement.zzfo.zze():com.google.android.gms.internal.measurement.zzfn
        // invoke: com.google.android.gms.measurement.internal.zzku.zzl(com.google.android.gms.internal.measurement.zzlb, byte[]):com.google.android.gms.internal.measurement.zzlb
        // invoke: com.google.android.gms.internal.measurement.zzjt.zzaA():com.google.android.gms.internal.measurement.zzjx
        // invoke: com.google.android.gms.measurement.internal.zzks.zzu():com.google.android.gms.measurement.internal.zzku
        // invoke: com.google.android.gms.internal.measurement.zzfo.zzi():java.util.List
        // invoke: android.os.Bundle.<init>():void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.internal.measurement.zzfs.zzg():java.lang.String
        // invoke: com.google.android.gms.internal.measurement.zzfs.zzu():boolean
        // invoke: com.google.android.gms.internal.measurement.zzfs.zza():double
        // invoke: android.os.Bundle.putDouble(java.lang.String, double):void
        // invoke: com.google.android.gms.internal.measurement.zzfs.zzv():boolean
        // invoke: com.google.android.gms.internal.measurement.zzfs.zzb():float
        // invoke: android.os.Bundle.putFloat(java.lang.String, float):void
        // invoke: com.google.android.gms.internal.measurement.zzfs.zzy():boolean
        // invoke: com.google.android.gms.internal.measurement.zzfs.zzh():java.lang.String
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.internal.measurement.zzfs.zzw():boolean
        // invoke: com.google.android.gms.internal.measurement.zzfs.zzd():long
        // invoke: android.os.Bundle.putLong(java.lang.String, long):void
        // invoke: android.database.Cursor.close():void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzd():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzel.zzn(java.lang.String):java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzej.zzc(java.lang.String, java.lang.Object, java.lang.Object):void
        // invoke: android.database.Cursor.close():void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzd():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzej.zzb(java.lang.String, java.lang.Object):void
        // invoke: android.database.Cursor.close():void
        // invoke: android.database.Cursor.close():void
    }
    public final zzj(java.lang.String):com.google.android.gms.measurement.internal.zzg {
        // registers=35, insnsUnits=531, instructions=263, tries=4
        // const-string: "app_instance_id"
        // const-string: "gmp_app_id"
        // const-string: "resettable_device_id_hash"
        // const-string: "last_bundle_index"
        // const-string: "last_bundle_start_timestamp"
        // const-string: "last_bundle_end_timestamp"
        // const-string: "app_version"
        // const-string: "app_store"
        // const-string: "gmp_version"
        // const-string: "dev_cert_hash"
        // const-string: "measurement_enabled"
        // const-string: "day"
        // const-string: "daily_public_events_count"
        // const-string: "daily_events_count"
        // const-string: "daily_conversions_count"
        // const-string: "config_fetched_time"
        // const-string: "failed_config_fetch_time"
        // const-string: "app_version_int"
        // const-string: "firebase_instance_id"
        // const-string: "daily_error_events_count"
        // const-string: "daily_realtime_events_count"
        // const-string: "health_monitor_sample"
        // const-string: "android_id"
        // const-string: "adid_reporting_enabled"
        // const-string: "admob_app_id"
        // const-string: "dynamite_version"
        // const-string: "safelisted_events"
        // const-string: "ga_app_id"
        // const-string: "apps"
        // const-string: "app_id=?"
        // const-string: ","
        // const-string: "Got multiple records for app, expected one. appId"
        // const-string: "Error querying app. appId"
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // type-ref: com.google.android.gms.measurement.internal.zzg
        // field-ref: com.google.android.gms.measurement.internal.zzaj->zzf:com.google.android.gms.measurement.internal.zzks
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzdy->zzam:com.google.android.gms.measurement.internal.zzdx
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzdy->zzac:com.google.android.gms.measurement.internal.zzdx
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotEmpty(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.measurement.internal.zzgo.zzg():void
        // invoke: com.google.android.gms.measurement.internal.zzki.zzY():void
        // invoke: com.google.android.gms.measurement.internal.zzaj.zzh():android.database.sqlite.SQLiteDatabase
        // invoke: android.database.sqlite.SQLiteDatabase.query(java.lang.String, java.lang.String[], java.lang.String, java.lang.String[], java.lang.String, java.lang.String, java.lang.String):android.database.Cursor
        // invoke: android.database.Cursor.moveToFirst():boolean
        // invoke: android.database.Cursor.close():void
        // invoke: com.google.android.gms.measurement.internal.zzks.zzq():com.google.android.gms.measurement.internal.zzfv
        // invoke: com.google.android.gms.measurement.internal.zzg.<init>(com.google.android.gms.measurement.internal.zzfv, java.lang.String):void
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: com.google.android.gms.measurement.internal.zzg.zzI(java.lang.String):void
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: com.google.android.gms.measurement.internal.zzg.zzY(java.lang.String):void
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: com.google.android.gms.measurement.internal.zzg.zzag(java.lang.String):void
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: com.google.android.gms.measurement.internal.zzg.zzac(long):void
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: com.google.android.gms.measurement.internal.zzg.zzad(long):void
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: com.google.android.gms.measurement.internal.zzg.zzab(long):void
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: com.google.android.gms.measurement.internal.zzg.zzK(java.lang.String):void
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: com.google.android.gms.measurement.internal.zzg.zzJ(java.lang.String):void
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: com.google.android.gms.measurement.internal.zzg.zzZ(long):void
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: com.google.android.gms.measurement.internal.zzg.zzT(long):void
        // invoke: android.database.Cursor.isNull(int):boolean
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: com.google.android.gms.measurement.internal.zzg.zzae(boolean):void
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: com.google.android.gms.measurement.internal.zzg.zzS(long):void
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: com.google.android.gms.measurement.internal.zzg.zzQ(long):void
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: com.google.android.gms.measurement.internal.zzg.zzP(long):void
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: com.google.android.gms.measurement.internal.zzg.zzN(long):void
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: com.google.android.gms.measurement.internal.zzg.zzM(long):void
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: com.google.android.gms.measurement.internal.zzg.zzV(long):void
        // invoke: android.database.Cursor.isNull(int):boolean
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: com.google.android.gms.measurement.internal.zzg.zzL(long):void
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: com.google.android.gms.measurement.internal.zzg.zzW(java.lang.String):void
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: com.google.android.gms.measurement.internal.zzg.zzO(long):void
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: com.google.android.gms.measurement.internal.zzg.zzR(long):void
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: com.google.android.gms.measurement.internal.zzg.zzaa(java.lang.String):void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzf():com.google.android.gms.measurement.internal.zzaf
        // invoke: com.google.android.gms.measurement.internal.zzaf.zzs(java.lang.String, com.google.android.gms.measurement.internal.zzdx):boolean
        // invoke: android.database.Cursor.isNull(int):boolean
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: com.google.android.gms.measurement.internal.zzg.zzH(long):void
        // invoke: android.database.Cursor.isNull(int):boolean
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: com.google.android.gms.measurement.internal.zzg.zzG(boolean):void
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: com.google.android.gms.measurement.internal.zzg.zzF(java.lang.String):void
        // invoke: android.database.Cursor.isNull(int):boolean
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: com.google.android.gms.measurement.internal.zzg.zzU(long):void
        // invoke: android.database.Cursor.isNull(int):boolean
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: java.lang.String.split(java.lang.String, int):java.lang.String[]
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
        // invoke: com.google.android.gms.measurement.internal.zzg.zzah(java.util.List):void
        // invoke: com.google.android.gms.internal.measurement.zzom.zzc():boolean
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzf():com.google.android.gms.measurement.internal.zzaf
        // invoke: com.google.android.gms.measurement.internal.zzaf.zzs(java.lang.String, com.google.android.gms.measurement.internal.zzdx):boolean
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: com.google.android.gms.measurement.internal.zzg.zzX(java.lang.String):void
        // invoke: com.google.android.gms.measurement.internal.zzg.zzD():void
        // invoke: android.database.Cursor.moveToNext():boolean
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzd():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzel.zzn(java.lang.String):java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzej.zzb(java.lang.String, java.lang.Object):void
        // invoke: android.database.Cursor.close():void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzd():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzel.zzn(java.lang.String):java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzej.zzc(java.lang.String, java.lang.Object, java.lang.Object):void
        // invoke: android.database.Cursor.close():void
        // invoke: android.database.Cursor.close():void
    }
    public final zzk(java.lang.String, java.lang.String):com.google.android.gms.measurement.internal.zzab {
        // registers=33, insnsUnits=306, instructions=159, tries=4
        // const-string: "origin"
        // const-string: "value"
        // const-string: "active"
        // const-string: "trigger_event_name"
        // const-string: "trigger_timeout"
        // const-string: "timed_out_event"
        // const-string: "creation_timestamp"
        // const-string: "triggered_event"
        // const-string: "triggered_timestamp"
        // const-string: "time_to_live"
        // const-string: "expired_event"
        // const-string: "conditional_properties"
        // const-string: "app_id=? and name=?"
        // const-string: ""
        // const-string: "Got multiple records for conditional property, expected one"
        // const-string: "Error querying conditional property"
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // type-ref: com.google.android.gms.measurement.internal.zzat
        // type-ref: com.google.android.gms.measurement.internal.zzat
        // type-ref: com.google.android.gms.measurement.internal.zzat
        // type-ref: com.google.android.gms.measurement.internal.zzkv
        // type-ref: com.google.android.gms.measurement.internal.zzab
        // field-ref: com.google.android.gms.measurement.internal.zzkh->zzf:com.google.android.gms.measurement.internal.zzks
        // field-ref: com.google.android.gms.measurement.internal.zzat->CREATOR:android.os.Parcelable$Creator
        // field-ref: com.google.android.gms.measurement.internal.zzkh->zzf:com.google.android.gms.measurement.internal.zzks
        // field-ref: com.google.android.gms.measurement.internal.zzat->CREATOR:android.os.Parcelable$Creator
        // field-ref: com.google.android.gms.measurement.internal.zzkh->zzf:com.google.android.gms.measurement.internal.zzks
        // field-ref: com.google.android.gms.measurement.internal.zzat->CREATOR:android.os.Parcelable$Creator
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotEmpty(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotEmpty(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.measurement.internal.zzgo.zzg():void
        // invoke: com.google.android.gms.measurement.internal.zzki.zzY():void
        // invoke: com.google.android.gms.measurement.internal.zzaj.zzh():android.database.sqlite.SQLiteDatabase
        // invoke: android.database.sqlite.SQLiteDatabase.query(java.lang.String, java.lang.String[], java.lang.String, java.lang.String[], java.lang.String, java.lang.String, java.lang.String):android.database.Cursor
        // invoke: android.database.Cursor.moveToFirst():boolean
        // invoke: android.database.Cursor.close():void
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: com.google.android.gms.measurement.internal.zzaj.zzq(android.database.Cursor, int):java.lang.Object
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: com.google.android.gms.measurement.internal.zzks.zzu():com.google.android.gms.measurement.internal.zzku
        // invoke: android.database.Cursor.getBlob(int):byte[]
        // invoke: com.google.android.gms.measurement.internal.zzku.zzh(byte[], android.os.Parcelable$Creator):android.os.Parcelable
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: com.google.android.gms.measurement.internal.zzks.zzu():com.google.android.gms.measurement.internal.zzku
        // invoke: android.database.Cursor.getBlob(int):byte[]
        // invoke: com.google.android.gms.measurement.internal.zzku.zzh(byte[], android.os.Parcelable$Creator):android.os.Parcelable
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: com.google.android.gms.measurement.internal.zzks.zzu():com.google.android.gms.measurement.internal.zzku
        // invoke: android.database.Cursor.getBlob(int):byte[]
        // invoke: com.google.android.gms.measurement.internal.zzku.zzh(byte[], android.os.Parcelable$Creator):android.os.Parcelable
        // invoke: com.google.android.gms.measurement.internal.zzkv.<init>(java.lang.String, long, java.lang.Object, java.lang.String):void
        // invoke: com.google.android.gms.measurement.internal.zzab.<init>(java.lang.String, java.lang.String, com.google.android.gms.measurement.internal.zzkv, long, boolean, java.lang.String, com.google.android.gms.measurement.internal.zzat, long, com.google.android.gms.measurement.internal.zzat, long, com.google.android.gms.measurement.internal.zzat):void
        // invoke: android.database.Cursor.moveToNext():boolean
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzd():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzel.zzn(java.lang.String):java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzj():com.google.android.gms.measurement.internal.zzeg
        // invoke: com.google.android.gms.measurement.internal.zzeg.zzf(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.measurement.internal.zzej.zzc(java.lang.String, java.lang.Object, java.lang.Object):void
        // invoke: android.database.Cursor.close():void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzd():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzel.zzn(java.lang.String):java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzj():com.google.android.gms.measurement.internal.zzeg
        // invoke: com.google.android.gms.measurement.internal.zzeg.zzf(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.measurement.internal.zzej.zzd(java.lang.String, java.lang.Object, java.lang.Object, java.lang.Object):void
        // invoke: android.database.Cursor.close():void
        // invoke: android.database.Cursor.close():void
    }
    public final zzl(long, java.lang.String, boolean, boolean, boolean, boolean, boolean):com.google.android.gms.measurement.internal.zzah {
        // registers=20, insnsUnits=17, instructions=12, tries=0
        // invoke: com.google.android.gms.measurement.internal.zzaj.zzm(long, java.lang.String, long, boolean, boolean, boolean, boolean, boolean):com.google.android.gms.measurement.internal.zzah
    }
    public final zzm(long, java.lang.String, long, boolean, boolean, boolean, boolean, boolean):com.google.android.gms.measurement.internal.zzah {
        // registers=26, insnsUnits=287, instructions=144, tries=3
        // const-string: "day"
        // const-string: "daily_events_count"
        // const-string: "daily_public_events_count"
        // const-string: "daily_conversions_count"
        // const-string: "daily_error_events_count"
        // const-string: "daily_realtime_events_count"
        // const-string: "apps"
        // const-string: "app_id=?"
        // const-string: "Not updating daily counts, app is not known. appId"
        // const-string: "day"
        // const-string: "daily_public_events_count"
        // const-string: "daily_events_count"
        // const-string: "daily_conversions_count"
        // const-string: "daily_error_events_count"
        // const-string: "daily_realtime_events_count"
        // const-string: "apps"
        // const-string: "app_id=?"
        // const-string: "Error updating daily counts. appId"
        // type-ref: java.lang.String[]
        // type-ref: com.google.android.gms.measurement.internal.zzah
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // type-ref: android.content.ContentValues
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzah->zzb:long
        // field-ref: com.google.android.gms.measurement.internal.zzah->zza:long
        // field-ref: com.google.android.gms.measurement.internal.zzah->zzc:long
        // field-ref: com.google.android.gms.measurement.internal.zzah->zzd:long
        // field-ref: com.google.android.gms.measurement.internal.zzah->zze:long
        // field-ref: com.google.android.gms.measurement.internal.zzah->zzb:long
        // field-ref: com.google.android.gms.measurement.internal.zzah->zzb:long
        // field-ref: com.google.android.gms.measurement.internal.zzah->zza:long
        // field-ref: com.google.android.gms.measurement.internal.zzah->zza:long
        // field-ref: com.google.android.gms.measurement.internal.zzah->zzc:long
        // field-ref: com.google.android.gms.measurement.internal.zzah->zzc:long
        // field-ref: com.google.android.gms.measurement.internal.zzah->zzd:long
        // field-ref: com.google.android.gms.measurement.internal.zzah->zzd:long
        // field-ref: com.google.android.gms.measurement.internal.zzah->zze:long
        // field-ref: com.google.android.gms.measurement.internal.zzah->zze:long
        // field-ref: com.google.android.gms.measurement.internal.zzah->zza:long
        // field-ref: com.google.android.gms.measurement.internal.zzah->zzb:long
        // field-ref: com.google.android.gms.measurement.internal.zzah->zzc:long
        // field-ref: com.google.android.gms.measurement.internal.zzah->zzd:long
        // field-ref: com.google.android.gms.measurement.internal.zzah->zze:long
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotEmpty(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.measurement.internal.zzgo.zzg():void
        // invoke: com.google.android.gms.measurement.internal.zzki.zzY():void
        // invoke: com.google.android.gms.measurement.internal.zzah.<init>():void
        // invoke: com.google.android.gms.measurement.internal.zzaj.zzh():android.database.sqlite.SQLiteDatabase
        // invoke: android.database.sqlite.SQLiteDatabase.query(java.lang.String, java.lang.String[], java.lang.String, java.lang.String[], java.lang.String, java.lang.String, java.lang.String):android.database.Cursor
        // invoke: android.database.Cursor.moveToFirst():boolean
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzk():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzel.zzn(java.lang.String):java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzej.zzb(java.lang.String, java.lang.Object):void
        // invoke: android.database.Cursor.close():void
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: android.content.ContentValues.<init>():void
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Long):void
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Long):void
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Long):void
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Long):void
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Long):void
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Long):void
        // invoke: android.database.sqlite.SQLiteDatabase.update(java.lang.String, android.content.ContentValues, java.lang.String, java.lang.String[]):int
        // invoke: android.database.Cursor.close():void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzd():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzel.zzn(java.lang.String):java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzej.zzc(java.lang.String, java.lang.Object, java.lang.Object):void
        // invoke: android.database.Cursor.close():void
        // invoke: android.database.Cursor.close():void
    }
    public final zzn(java.lang.String, java.lang.String):com.google.android.gms.measurement.internal.zzap {
        // registers=30, insnsUnits=344, instructions=185, tries=5
        // const-string: "lifetime_count"
        // const-string: "current_bundle_count"
        // const-string: "last_fire_timestamp"
        // const-string: "last_bundled_timestamp"
        // const-string: "last_bundled_day"
        // const-string: "last_sampled_complex_event_id"
        // const-string: "last_sampling_rate"
        // const-string: "last_exempt_from_sampling"
        // const-string: "current_session_count"
        // const-string: "events"
        // const-string: "app_id=? and name=?"
        // const-string: "Got multiple records for event aggregates, expected one. appId"
        // const-string: "Error querying events. appId"
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // type-ref: com.google.android.gms.measurement.internal.zzap
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotEmpty(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotEmpty(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.measurement.internal.zzgo.zzg():void
        // invoke: com.google.android.gms.measurement.internal.zzki.zzY():void
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
        // invoke: com.google.android.gms.measurement.internal.zzaj.zzh():android.database.sqlite.SQLiteDatabase
        // invoke: java.util.ArrayList.toArray(java.lang.Object[]):java.lang.Object[]
        // invoke: android.database.sqlite.SQLiteDatabase.query(java.lang.String, java.lang.String[], java.lang.String, java.lang.String[], java.lang.String, java.lang.String, java.lang.String):android.database.Cursor
        // invoke: android.database.Cursor.moveToFirst():boolean
        // invoke: android.database.Cursor.close():void
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: android.database.Cursor.isNull(int):boolean
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: android.database.Cursor.isNull(int):boolean
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: android.database.Cursor.isNull(int):boolean
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: android.database.Cursor.isNull(int):boolean
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: android.database.Cursor.isNull(int):boolean
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: android.database.Cursor.isNull(int):boolean
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: com.google.android.gms.measurement.internal.zzap.<init>(java.lang.String, java.lang.String, long, long, long, long, long, java.lang.Long, java.lang.Long, java.lang.Long, java.lang.Boolean):void
        // invoke: android.database.Cursor.moveToNext():boolean
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzd():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzel.zzn(java.lang.String):java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzej.zzb(java.lang.String, java.lang.Object):void
        // invoke: android.database.Cursor.close():void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzd():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzel.zzn(java.lang.String):java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzj():com.google.android.gms.measurement.internal.zzeg
        // invoke: com.google.android.gms.measurement.internal.zzeg.zzd(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.measurement.internal.zzej.zzd(java.lang.String, java.lang.Object, java.lang.Object, java.lang.Object):void
        // invoke: android.database.Cursor.close():void
        // invoke: android.database.Cursor.close():void
    }
    public final zzp(java.lang.String, java.lang.String):com.google.android.gms.measurement.internal.zzkx {
        // registers=22, insnsUnits=176, instructions=91, tries=5
        // const-string: "set_timestamp"
        // const-string: "value"
        // const-string: "origin"
        // const-string: "user_attributes"
        // const-string: "app_id=? and name=?"
        // const-string: "Got multiple records for user property, expected one. appId"
        // const-string: "Error querying user property. appId"
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // type-ref: com.google.android.gms.measurement.internal.zzkx
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotEmpty(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotEmpty(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.measurement.internal.zzgo.zzg():void
        // invoke: com.google.android.gms.measurement.internal.zzki.zzY():void
        // invoke: com.google.android.gms.measurement.internal.zzaj.zzh():android.database.sqlite.SQLiteDatabase
        // invoke: android.database.sqlite.SQLiteDatabase.query(java.lang.String, java.lang.String[], java.lang.String, java.lang.String[], java.lang.String, java.lang.String, java.lang.String):android.database.Cursor
        // invoke: android.database.Cursor.moveToFirst():boolean
        // invoke: android.database.Cursor.close():void
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: com.google.android.gms.measurement.internal.zzaj.zzq(android.database.Cursor, int):java.lang.Object
        // invoke: android.database.Cursor.close():void
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: com.google.android.gms.measurement.internal.zzkx.<init>(java.lang.String, java.lang.String, java.lang.String, long, java.lang.Object):void
        // invoke: android.database.Cursor.moveToNext():boolean
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzd():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzel.zzn(java.lang.String):java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzej.zzb(java.lang.String, java.lang.Object):void
        // invoke: android.database.Cursor.close():void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzd():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzel.zzn(java.lang.String):java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzj():com.google.android.gms.measurement.internal.zzeg
        // invoke: com.google.android.gms.measurement.internal.zzeg.zzf(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.measurement.internal.zzej.zzd(java.lang.String, java.lang.Object, java.lang.Object, java.lang.Object):void
        // invoke: android.database.Cursor.close():void
        // invoke: android.database.Cursor.close():void
    }
    final zzq(android.database.Cursor, int):java.lang.Object {
        // registers=6, insnsUnits=94, instructions=51, tries=0
        // const-string: "Loaded invalid unknown value type, ignoring it"
        // const-string: "Loaded invalid blob type value, ignoring it"
        // const-string: "Loaded invalid null value from database"
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // invoke: android.database.Cursor.getType(int):int
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzd():com.google.android.gms.measurement.internal.zzej
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.measurement.internal.zzej.zzb(java.lang.String, java.lang.Object):void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzd():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzej.zza(java.lang.String):void
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: android.database.Cursor.getDouble(int):double
        // invoke: java.lang.Double.valueOf(double):java.lang.Double
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzd():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzej.zza(java.lang.String):void
    }
    public final zzr():java.lang.String {
        // registers=7, insnsUnits=72, instructions=42, tries=3
        // const-string: "select app_id from queue order by has_realtime desc, rowid asc limit 1;"
        // const-string: "Database error getting next bundle app id"
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // invoke: com.google.android.gms.measurement.internal.zzaj.zzh():android.database.sqlite.SQLiteDatabase
        // invoke: android.database.sqlite.SQLiteDatabase.rawQuery(java.lang.String, java.lang.String[]):android.database.Cursor
        // invoke: android.database.Cursor.moveToFirst():boolean
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: android.database.Cursor.close():void
        // invoke: android.database.Cursor.close():void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzd():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzej.zzb(java.lang.String, java.lang.Object):void
        // invoke: android.database.Cursor.close():void
        // invoke: android.database.Cursor.close():void
    }
    public final zzs(java.lang.String, java.lang.String, java.lang.String):java.util.List {
        // registers=6, insnsUnits=84, instructions=38, tries=0
        // const-string: "app_id=?"
        // const-string: " and origin=?"
        // const-string: "*"
        // const-string: " and name glob ?"
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotEmpty(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.measurement.internal.zzgo.zzg():void
        // invoke: com.google.android.gms.measurement.internal.zzki.zzY():void
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.List.size():int
        // invoke: java.util.List.toArray(java.lang.Object[]):java.lang.Object[]
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.measurement.internal.zzaj.zzt(java.lang.String, java.lang.String[]):java.util.List
    }
    public final zzt(java.lang.String, java.lang.String[]):java.util.List {
        // registers=30, insnsUnits=309, instructions=159, tries=2
        // const-string: "1001"
        // const-string: "conditional_properties"
        // const-string: "app_id"
        // const-string: "origin"
        // const-string: "name"
        // const-string: "value"
        // const-string: "active"
        // const-string: "trigger_event_name"
        // const-string: "trigger_timeout"
        // const-string: "timed_out_event"
        // const-string: "creation_timestamp"
        // const-string: "triggered_event"
        // const-string: "triggered_timestamp"
        // const-string: "time_to_live"
        // const-string: "expired_event"
        // const-string: "rowid"
        // const-string: "Read more than the max allowed conditional properties, ignoring extra"
        // const-string: "Error querying conditional user property value"
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.String[]
        // type-ref: com.google.android.gms.measurement.internal.zzat
        // type-ref: com.google.android.gms.measurement.internal.zzat
        // type-ref: com.google.android.gms.measurement.internal.zzat
        // type-ref: com.google.android.gms.measurement.internal.zzkv
        // type-ref: com.google.android.gms.measurement.internal.zzab
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzkh->zzf:com.google.android.gms.measurement.internal.zzks
        // field-ref: com.google.android.gms.measurement.internal.zzat->CREATOR:android.os.Parcelable$Creator
        // field-ref: com.google.android.gms.measurement.internal.zzkh->zzf:com.google.android.gms.measurement.internal.zzks
        // field-ref: com.google.android.gms.measurement.internal.zzat->CREATOR:android.os.Parcelable$Creator
        // field-ref: com.google.android.gms.measurement.internal.zzkh->zzf:com.google.android.gms.measurement.internal.zzks
        // field-ref: com.google.android.gms.measurement.internal.zzat->CREATOR:android.os.Parcelable$Creator
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // invoke: com.google.android.gms.measurement.internal.zzgo.zzg():void
        // invoke: com.google.android.gms.measurement.internal.zzki.zzY():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.google.android.gms.measurement.internal.zzaj.zzh():android.database.sqlite.SQLiteDatabase
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzf():com.google.android.gms.measurement.internal.zzaf
        // invoke: android.database.sqlite.SQLiteDatabase.query(java.lang.String, java.lang.String[], java.lang.String, java.lang.String[], java.lang.String, java.lang.String, java.lang.String, java.lang.String):android.database.Cursor
        // invoke: android.database.Cursor.moveToFirst():boolean
        // invoke: java.util.List.size():int
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzf():com.google.android.gms.measurement.internal.zzaf
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzd():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzf():com.google.android.gms.measurement.internal.zzaf
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.measurement.internal.zzej.zzb(java.lang.String, java.lang.Object):void
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: com.google.android.gms.measurement.internal.zzaj.zzq(android.database.Cursor, int):java.lang.Object
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: com.google.android.gms.measurement.internal.zzks.zzu():com.google.android.gms.measurement.internal.zzku
        // invoke: android.database.Cursor.getBlob(int):byte[]
        // invoke: com.google.android.gms.measurement.internal.zzku.zzh(byte[], android.os.Parcelable$Creator):android.os.Parcelable
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: com.google.android.gms.measurement.internal.zzks.zzu():com.google.android.gms.measurement.internal.zzku
        // invoke: android.database.Cursor.getBlob(int):byte[]
        // invoke: com.google.android.gms.measurement.internal.zzku.zzh(byte[], android.os.Parcelable$Creator):android.os.Parcelable
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: com.google.android.gms.measurement.internal.zzks.zzu():com.google.android.gms.measurement.internal.zzku
        // invoke: android.database.Cursor.getBlob(int):byte[]
        // invoke: com.google.android.gms.measurement.internal.zzku.zzh(byte[], android.os.Parcelable$Creator):android.os.Parcelable
        // invoke: com.google.android.gms.measurement.internal.zzkv.<init>(java.lang.String, long, java.lang.Object, java.lang.String):void
        // invoke: com.google.android.gms.measurement.internal.zzab.<init>(java.lang.String, java.lang.String, com.google.android.gms.measurement.internal.zzkv, long, boolean, java.lang.String, com.google.android.gms.measurement.internal.zzat, long, com.google.android.gms.measurement.internal.zzat, long, com.google.android.gms.measurement.internal.zzat):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: android.database.Cursor.moveToNext():boolean
        // invoke: android.database.Cursor.close():void
        // invoke: android.database.Cursor.close():void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzd():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzej.zzb(java.lang.String, java.lang.Object):void
        // invoke: java.util.Collections.emptyList():java.util.List
        // invoke: android.database.Cursor.close():void
        // invoke: android.database.Cursor.close():void
    }
    public final zzu(java.lang.String):java.util.List {
        // registers=15, insnsUnits=175, instructions=91, tries=2
        // const-string: "1000"
        // const-string: "user_attributes"
        // const-string: "name"
        // const-string: "origin"
        // const-string: "set_timestamp"
        // const-string: "value"
        // const-string: "app_id=?"
        // const-string: "rowid"
        // const-string: ""
        // const-string: "Read invalid user property value, ignoring it. appId"
        // const-string: "Error querying user properties. appId"
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // type-ref: com.google.android.gms.measurement.internal.zzkx
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotEmpty(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.measurement.internal.zzgo.zzg():void
        // invoke: com.google.android.gms.measurement.internal.zzki.zzY():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.google.android.gms.measurement.internal.zzaj.zzh():android.database.sqlite.SQLiteDatabase
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzf():com.google.android.gms.measurement.internal.zzaf
        // invoke: android.database.sqlite.SQLiteDatabase.query(java.lang.String, java.lang.String[], java.lang.String, java.lang.String[], java.lang.String, java.lang.String, java.lang.String, java.lang.String):android.database.Cursor
        // invoke: android.database.Cursor.moveToFirst():boolean
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: com.google.android.gms.measurement.internal.zzaj.zzq(android.database.Cursor, int):java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzd():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzel.zzn(java.lang.String):java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzej.zzb(java.lang.String, java.lang.Object):void
        // invoke: com.google.android.gms.measurement.internal.zzkx.<init>(java.lang.String, java.lang.String, java.lang.String, long, java.lang.Object):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: android.database.Cursor.moveToNext():boolean
        // invoke: android.database.Cursor.close():void
        // invoke: android.database.Cursor.close():void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzd():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzel.zzn(java.lang.String):java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzej.zzc(java.lang.String, java.lang.Object, java.lang.Object):void
        // invoke: java.util.Collections.emptyList():java.util.List
        // invoke: android.database.Cursor.close():void
        // invoke: android.database.Cursor.close():void
    }
    public final zzv(java.lang.String, java.lang.String, java.lang.String):java.util.List {
        // registers=20, insnsUnits=301, instructions=155, tries=5
        // const-string: "1001"
        // const-string: "app_id=?"
        // const-string: " and origin=?"
        // const-string: "*"
        // const-string: " and name glob ?"
        // const-string: "user_attributes"
        // const-string: "name"
        // const-string: "set_timestamp"
        // const-string: "value"
        // const-string: "origin"
        // const-string: "rowid"
        // const-string: "Read more than the max allowed user properties, ignoring excess"
        // const-string: "(2)Read invalid user property value, ignoring it"
        // const-string: "(2)Error querying user properties"
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // type-ref: com.google.android.gms.measurement.internal.zzkx
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotEmpty(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.measurement.internal.zzgo.zzg():void
        // invoke: com.google.android.gms.measurement.internal.zzki.zzY():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.List.size():int
        // invoke: java.util.List.toArray(java.lang.Object[]):java.lang.Object[]
        // invoke: com.google.android.gms.measurement.internal.zzaj.zzh():android.database.sqlite.SQLiteDatabase
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzf():com.google.android.gms.measurement.internal.zzaf
        // invoke: android.database.sqlite.SQLiteDatabase.query(java.lang.String, java.lang.String[], java.lang.String, java.lang.String[], java.lang.String, java.lang.String, java.lang.String, java.lang.String):android.database.Cursor
        // invoke: android.database.Cursor.moveToFirst():boolean
        // invoke: android.database.Cursor.close():void
        // invoke: java.util.List.size():int
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzf():com.google.android.gms.measurement.internal.zzaf
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzd():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzf():com.google.android.gms.measurement.internal.zzaf
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.measurement.internal.zzej.zzb(java.lang.String, java.lang.Object):void
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: com.google.android.gms.measurement.internal.zzaj.zzq(android.database.Cursor, int):java.lang.Object
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzd():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzel.zzn(java.lang.String):java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzej.zzd(java.lang.String, java.lang.Object, java.lang.Object, java.lang.Object):void
        // invoke: com.google.android.gms.measurement.internal.zzkx.<init>(java.lang.String, java.lang.String, java.lang.String, long, java.lang.Object):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: android.database.Cursor.moveToNext():boolean
        // invoke: android.database.Cursor.close():void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzd():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzel.zzn(java.lang.String):java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzej.zzd(java.lang.String, java.lang.Object, java.lang.Object, java.lang.Object):void
        // invoke: java.util.Collections.emptyList():java.util.List
        // invoke: android.database.Cursor.close():void
        // invoke: android.database.Cursor.close():void
    }
    public final zzw():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // invoke: com.google.android.gms.measurement.internal.zzki.zzY():void
        // invoke: com.google.android.gms.measurement.internal.zzaj.zzh():android.database.sqlite.SQLiteDatabase
        // invoke: android.database.sqlite.SQLiteDatabase.beginTransaction():void
    }
    public final zzx(java.util.List):void {
        // registers=6, insnsUnits=100, instructions=48, tries=0
        // const-string: "rowid in ("
        // const-string: ","
        // const-string: ")"
        // const-string: "raw_events"
        // const-string: "Deleted fewer rows from raw events table than expected"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Long
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzgo.zzg():void
        // invoke: com.google.android.gms.measurement.internal.zzki.zzY():void
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.util.List.size():int
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.lang.Long.longValue():long
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.android.gms.measurement.internal.zzaj.zzh():android.database.sqlite.SQLiteDatabase
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.database.sqlite.SQLiteDatabase.delete(java.lang.String, java.lang.String, java.lang.String[]):int
        // invoke: java.util.List.size():int
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzd():com.google.android.gms.measurement.internal.zzej
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.List.size():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.measurement.internal.zzej.zzc(java.lang.String, java.lang.Object, java.lang.Object):void
    }
    public final zzy():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // invoke: com.google.android.gms.measurement.internal.zzki.zzY():void
        // invoke: com.google.android.gms.measurement.internal.zzaj.zzh():android.database.sqlite.SQLiteDatabase
        // invoke: android.database.sqlite.SQLiteDatabase.endTransaction():void
    }
    final zzz(java.util.List):void {
        // registers=8, insnsUnits=177, instructions=80, tries=1
        // const-string: ","
        // const-string: "("
        // const-string: ")"
        // const-string: "SELECT COUNT(1) FROM queue WHERE rowid IN "
        // const-string: " AND retry_count =  2147483647 LIMIT 1"
        // const-string: "The number of upload retries exceeds the limit. Will remain unchanged."
        // const-string: "UPDATE queue SET retry_count = IFNULL(retry_count, 0) + 1 WHERE rowid IN "
        // const-string: " AND (retry_count IS NULL OR retry_count < "
        // const-string: "Error incrementing retry count. error"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // invoke: com.google.android.gms.measurement.internal.zzgo.zzg():void
        // invoke: com.google.android.gms.measurement.internal.zzki.zzY():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: java.util.List.size():int
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotZero(int):int
        // invoke: com.google.android.gms.measurement.internal.zzaj.zzK():boolean
        // invoke: android.text.TextUtils.join(java.lang.CharSequence, java.lang.Iterable):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.measurement.internal.zzaj.zzab(java.lang.String, java.lang.String[]):long
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzk():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzej.zza(java.lang.String):void
        // invoke: com.google.android.gms.measurement.internal.zzaj.zzh():android.database.sqlite.SQLiteDatabase
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.database.sqlite.SQLiteDatabase.execSQL(java.lang.String):void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzd():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzej.zzb(java.lang.String, java.lang.Object):void
    }
}
