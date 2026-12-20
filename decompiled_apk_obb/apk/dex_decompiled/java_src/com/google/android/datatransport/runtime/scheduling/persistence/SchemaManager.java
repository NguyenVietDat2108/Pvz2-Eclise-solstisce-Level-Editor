package com.google.android.datatransport.runtime.scheduling.persistence;
// SourceFile: SchemaManager.java from classes.dex
final class SchemaManager extends android.database.sqlite.SQLiteOpenHelper {
    private static final java.lang.String CREATE_CONTEXTS_SQL_V1;
    private static final java.lang.String CREATE_CONTEXT_BACKEND_PRIORITY_INDEX_V1;
    private static final java.lang.String CREATE_EVENTS_SQL_V1;
    private static final java.lang.String CREATE_EVENT_BACKEND_INDEX_V1;
    private static final java.lang.String CREATE_EVENT_METADATA_SQL_V1;
    private static final java.lang.String CREATE_GLOBAL_LOG_EVENT_STATE_TABLE;
    private static final java.lang.String CREATE_INITIAL_GLOBAL_LOG_EVENT_STATE_VALUE_SQL;
    private static final java.lang.String CREATE_LOG_EVENT_DROPPED_TABLE;
    private static final java.lang.String CREATE_PAYLOADS_TABLE_V4;
    static final java.lang.String DB_NAME;
    private static final java.lang.String DROP_CONTEXTS_SQL;
    private static final java.lang.String DROP_EVENTS_SQL;
    private static final java.lang.String DROP_EVENT_METADATA_SQL;
    private static final java.lang.String DROP_GLOBAL_LOG_EVENT_STATE_SQL;
    private static final java.lang.String DROP_LOG_EVENT_DROPPED_SQL;
    private static final java.lang.String DROP_PAYLOADS_SQL;
    private static final java.util.List INCREMENTAL_MIGRATIONS;
    private static final com.google.android.datatransport.runtime.scheduling.persistence.SchemaManager$Migration MIGRATE_TO_V1;
    private static final com.google.android.datatransport.runtime.scheduling.persistence.SchemaManager$Migration MIGRATE_TO_V2;
    private static final com.google.android.datatransport.runtime.scheduling.persistence.SchemaManager$Migration MIGRATE_TO_V3;
    private static final com.google.android.datatransport.runtime.scheduling.persistence.SchemaManager$Migration MIGRATE_TO_V4;
    private static final com.google.android.datatransport.runtime.scheduling.persistence.SchemaManager$Migration MIGRATION_TO_V5;
    static int SCHEMA_VERSION;
    private boolean configured;
    private final int schemaVersion;

    static <clinit>():void {
        // registers=7, insnsUnits=75, instructions=39, tries=0
        // const-string: "INSERT INTO global_log_event_state VALUES ("
        // const-string: ")"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.android.datatransport.runtime.scheduling.persistence.SchemaManager$Migration[]
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.SchemaManager->CREATE_INITIAL_GLOBAL_LOG_EVENT_STATE_VALUE_SQL:java.lang.String
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.SchemaManager->SCHEMA_VERSION:int
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.-$$Lambda$SchemaManager$nhFFioRqpd7jp6fFHA2EofZ5-bk->INSTANCE:com.google.android.datatransport.runtime.scheduling.persistence.-$$Lambda$SchemaManager$nhFFioRqpd7jp6fFHA2EofZ5-bk
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.SchemaManager->MIGRATE_TO_V1:com.google.android.datatransport.runtime.scheduling.persistence.SchemaManager$Migration
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.-$$Lambda$SchemaManager$EvhGxWlmpBVfuj3rXGCdvtKejmA->INSTANCE:com.google.android.datatransport.runtime.scheduling.persistence.-$$Lambda$SchemaManager$EvhGxWlmpBVfuj3rXGCdvtKejmA
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.SchemaManager->MIGRATE_TO_V2:com.google.android.datatransport.runtime.scheduling.persistence.SchemaManager$Migration
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.-$$Lambda$SchemaManager$XH3bHEgPsw1uBZYVhTMum4Uai4g->INSTANCE:com.google.android.datatransport.runtime.scheduling.persistence.-$$Lambda$SchemaManager$XH3bHEgPsw1uBZYVhTMum4Uai4g
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.SchemaManager->MIGRATE_TO_V3:com.google.android.datatransport.runtime.scheduling.persistence.SchemaManager$Migration
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.-$$Lambda$SchemaManager$aCl09xQlxj4356RjJu1WvPyjB4o->INSTANCE:com.google.android.datatransport.runtime.scheduling.persistence.-$$Lambda$SchemaManager$aCl09xQlxj4356RjJu1WvPyjB4o
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.SchemaManager->MIGRATE_TO_V4:com.google.android.datatransport.runtime.scheduling.persistence.SchemaManager$Migration
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.-$$Lambda$SchemaManager$rGcUdOceFhSffkhz_AHgqHOrsTQ->INSTANCE:com.google.android.datatransport.runtime.scheduling.persistence.-$$Lambda$SchemaManager$rGcUdOceFhSffkhz_AHgqHOrsTQ
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.SchemaManager->MIGRATION_TO_V5:com.google.android.datatransport.runtime.scheduling.persistence.SchemaManager$Migration
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.SchemaManager->INCREMENTAL_MIGRATIONS:java.util.List
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
    }
    <init>(android.content.Context, java.lang.String, int):void {
        // registers=5, insnsUnits=10, instructions=6, tries=0
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.SchemaManager->configured:boolean
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.SchemaManager->schemaVersion:int
        // invoke: android.database.sqlite.SQLiteOpenHelper.<init>(android.content.Context, java.lang.String, android.database.sqlite.SQLiteDatabase$CursorFactory, int):void
    }
    private ensureConfigured(android.database.sqlite.SQLiteDatabase):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.SchemaManager->configured:boolean
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.SchemaManager.onConfigure(android.database.sqlite.SQLiteDatabase):void
    }
    static lambda$static$0(android.database.sqlite.SQLiteDatabase):void {
        // registers=2, insnsUnits=26, instructions=11, tries=0
        // const-string: "CREATE TABLE events (_id INTEGER PRIMARY KEY, context_id INTEGER NOT NULL, transport_name TEXT NOT NULL, timestamp_ms INTEGER NOT NULL, uptime_ms INTEGER NOT NULL, payload BLOB NOT NULL, code INTEGER, num_attempts INTEGER NOT NULL,FOREIGN KEY (context_id) REFERENCES transport_contexts(_id) ON DELETE CASCADE)"
        // const-string: "CREATE TABLE event_metadata (_id INTEGER PRIMARY KEY, event_id INTEGER NOT NULL, name TEXT NOT NULL, value TEXT NOT NULL,FOREIGN KEY (event_id) REFERENCES events(_id) ON DELETE CASCADE)"
        // const-string: "CREATE TABLE transport_contexts (_id INTEGER PRIMARY KEY, backend_name TEXT NOT NULL, priority INTEGER NOT NULL, next_request_ms INTEGER NOT NULL)"
        // const-string: "CREATE INDEX events_backend_id on events(context_id)"
        // const-string: "CREATE UNIQUE INDEX contexts_backend_priority on transport_contexts(backend_name, priority)"
        // invoke: android.database.sqlite.SQLiteDatabase.execSQL(java.lang.String):void
        // invoke: android.database.sqlite.SQLiteDatabase.execSQL(java.lang.String):void
        // invoke: android.database.sqlite.SQLiteDatabase.execSQL(java.lang.String):void
        // invoke: android.database.sqlite.SQLiteDatabase.execSQL(java.lang.String):void
        // invoke: android.database.sqlite.SQLiteDatabase.execSQL(java.lang.String):void
    }
    static lambda$static$1(android.database.sqlite.SQLiteDatabase):void {
        // registers=2, insnsUnits=16, instructions=7, tries=0
        // const-string: "ALTER TABLE transport_contexts ADD COLUMN extras BLOB"
        // const-string: "CREATE UNIQUE INDEX contexts_backend_priority_extras on transport_contexts(backend_name, priority, extras)"
        // const-string: "DROP INDEX contexts_backend_priority"
        // invoke: android.database.sqlite.SQLiteDatabase.execSQL(java.lang.String):void
        // invoke: android.database.sqlite.SQLiteDatabase.execSQL(java.lang.String):void
        // invoke: android.database.sqlite.SQLiteDatabase.execSQL(java.lang.String):void
    }
    static lambda$static$2(android.database.sqlite.SQLiteDatabase):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // const-string: "ALTER TABLE events ADD COLUMN payload_encoding TEXT"
        // invoke: android.database.sqlite.SQLiteDatabase.execSQL(java.lang.String):void
    }
    static lambda$static$3(android.database.sqlite.SQLiteDatabase):void {
        // registers=2, insnsUnits=16, instructions=7, tries=0
        // const-string: "ALTER TABLE events ADD COLUMN inline BOOLEAN NOT NULL DEFAULT 1"
        // const-string: "DROP TABLE IF EXISTS event_payloads"
        // const-string: "CREATE TABLE event_payloads (sequence_num INTEGER NOT NULL, event_id INTEGER NOT NULL, bytes BLOB NOT NULL,FOREIGN KEY (event_id) REFERENCES events(_id) ON DELETE CASCADE,PRIMARY KEY (sequence_num, event_id))"
        // invoke: android.database.sqlite.SQLiteDatabase.execSQL(java.lang.String):void
        // invoke: android.database.sqlite.SQLiteDatabase.execSQL(java.lang.String):void
        // invoke: android.database.sqlite.SQLiteDatabase.execSQL(java.lang.String):void
    }
    static lambda$static$4(android.database.sqlite.SQLiteDatabase):void {
        // registers=2, insnsUnits=16, instructions=7, tries=0
        // const-string: "CREATE TABLE log_event_dropped (log_source VARCHAR(45) NOT NULL,reason INTEGER NOT NULL,events_dropped_count BIGINT NOT NULL,PRIMARY KEY(log_source, reason))"
        // const-string: "CREATE TABLE global_log_event_state (last_metrics_upload_ms BIGINT PRIMARY KEY)"
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.SchemaManager->CREATE_INITIAL_GLOBAL_LOG_EVENT_STATE_VALUE_SQL:java.lang.String
        // invoke: android.database.sqlite.SQLiteDatabase.execSQL(java.lang.String):void
        // invoke: android.database.sqlite.SQLiteDatabase.execSQL(java.lang.String):void
        // invoke: android.database.sqlite.SQLiteDatabase.execSQL(java.lang.String):void
    }
    private onCreate(android.database.sqlite.SQLiteDatabase, int):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.SchemaManager.ensureConfigured(android.database.sqlite.SQLiteDatabase):void
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.SchemaManager.upgrade(android.database.sqlite.SQLiteDatabase, int, int):void
    }
    private upgrade(android.database.sqlite.SQLiteDatabase, int, int):void {
        // registers=7, insnsUnits=75, instructions=35, tries=0
        // const-string: "Migration from "
        // const-string: " to "
        // const-string: " was requested, but cannot be performed. Only "
        // const-string: " migrations are provided"
        // type-ref: com.google.android.datatransport.runtime.scheduling.persistence.SchemaManager$Migration
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.SchemaManager->INCREMENTAL_MIGRATIONS:java.util.List
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.SchemaManager->INCREMENTAL_MIGRATIONS:java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.SchemaManager$Migration.upgrade(android.database.sqlite.SQLiteDatabase):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.List.size():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public onConfigure(android.database.sqlite.SQLiteDatabase):void {
        // registers=5, insnsUnits=25, instructions=13, tries=0
        // const-string: "PRAGMA busy_timeout=0;"
        // type-ref: java.lang.String[]
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.SchemaManager->configured:boolean
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.database.sqlite.SQLiteDatabase.rawQuery(java.lang.String, java.lang.String[]):android.database.Cursor
        // invoke: android.database.Cursor.close():void
        // invoke: android.database.sqlite.SQLiteDatabase.setForeignKeyConstraintsEnabled(boolean):void
    }
    public onCreate(android.database.sqlite.SQLiteDatabase):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.SchemaManager->schemaVersion:int
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.SchemaManager.onCreate(android.database.sqlite.SQLiteDatabase, int):void
    }
    public onDowngrade(android.database.sqlite.SQLiteDatabase, int, int):void {
        // registers=4, insnsUnits=34, instructions=14, tries=0
        // const-string: "DROP TABLE events"
        // const-string: "DROP TABLE event_metadata"
        // const-string: "DROP TABLE transport_contexts"
        // const-string: "DROP TABLE IF EXISTS event_payloads"
        // const-string: "DROP TABLE IF EXISTS log_event_dropped"
        // const-string: "DROP TABLE IF EXISTS global_log_event_state"
        // invoke: android.database.sqlite.SQLiteDatabase.execSQL(java.lang.String):void
        // invoke: android.database.sqlite.SQLiteDatabase.execSQL(java.lang.String):void
        // invoke: android.database.sqlite.SQLiteDatabase.execSQL(java.lang.String):void
        // invoke: android.database.sqlite.SQLiteDatabase.execSQL(java.lang.String):void
        // invoke: android.database.sqlite.SQLiteDatabase.execSQL(java.lang.String):void
        // invoke: android.database.sqlite.SQLiteDatabase.execSQL(java.lang.String):void
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.SchemaManager.onCreate(android.database.sqlite.SQLiteDatabase, int):void
    }
    public onOpen(android.database.sqlite.SQLiteDatabase):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.SchemaManager.ensureConfigured(android.database.sqlite.SQLiteDatabase):void
    }
    public onUpgrade(android.database.sqlite.SQLiteDatabase, int, int):void {
        // registers=4, insnsUnits=7, instructions=3, tries=0
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.SchemaManager.ensureConfigured(android.database.sqlite.SQLiteDatabase):void
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.SchemaManager.upgrade(android.database.sqlite.SQLiteDatabase, int, int):void
    }
}
