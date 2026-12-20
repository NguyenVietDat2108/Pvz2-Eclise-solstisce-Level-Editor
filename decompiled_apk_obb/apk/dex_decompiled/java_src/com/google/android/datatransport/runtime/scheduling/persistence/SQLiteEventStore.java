package com.google.android.datatransport.runtime.scheduling.persistence;
// SourceFile: SQLiteEventStore.java from classes.dex
public class SQLiteEventStore implements com.google.android.datatransport.runtime.scheduling.persistence.EventStore, com.google.android.datatransport.runtime.synchronization.SynchronizationGuard, com.google.android.datatransport.runtime.scheduling.persistence.ClientHealthMetricsStore {
    private static final int LOCK_RETRY_BACK_OFF_MILLIS;
    private static final java.lang.String LOG_TAG;
    static final int MAX_RETRIES;
    private static final com.google.android.datatransport.Encoding PROTOBUF_ENCODING;
    private final com.google.android.datatransport.runtime.scheduling.persistence.EventStoreConfig config;
    private final com.google.android.datatransport.runtime.time.Clock monotonicClock;
    private final com.google.android.datatransport.runtime.dagger.Lazy packageName;
    private final com.google.android.datatransport.runtime.scheduling.persistence.SchemaManager schemaManager;
    private final com.google.android.datatransport.runtime.time.Clock wallClock;

    static <clinit>():void {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // const-string: "proto"
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore->PROTOBUF_ENCODING:com.google.android.datatransport.Encoding
        // invoke: com.google.android.datatransport.Encoding.of(java.lang.String):com.google.android.datatransport.Encoding
    }
    <init>(com.google.android.datatransport.runtime.time.Clock, com.google.android.datatransport.runtime.time.Clock, com.google.android.datatransport.runtime.scheduling.persistence.EventStoreConfig, com.google.android.datatransport.runtime.scheduling.persistence.SchemaManager, com.google.android.datatransport.runtime.dagger.Lazy):void {
        // registers=6, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore->schemaManager:com.google.android.datatransport.runtime.scheduling.persistence.SchemaManager
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore->wallClock:com.google.android.datatransport.runtime.time.Clock
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore->monotonicClock:com.google.android.datatransport.runtime.time.Clock
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore->config:com.google.android.datatransport.runtime.scheduling.persistence.EventStoreConfig
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore->packageName:com.google.android.datatransport.runtime.dagger.Lazy
        // invoke: java.lang.Object.<init>():void
    }
    private convertToReason(int):com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason {
        // registers=4, insnsUnits=91, instructions=49, tries=0
        // const-string: "SQLiteEventStore"
        // const-string: "%n is not valid. No matched LogEventDropped-Reason found. Treated it as REASON_UNKNOWN"
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason->REASON_UNKNOWN:com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason->REASON_UNKNOWN:com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason->MESSAGE_TOO_OLD:com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason->MESSAGE_TOO_OLD:com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason->CACHE_FULL:com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason->CACHE_FULL:com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason->PAYLOAD_TOO_BIG:com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason->PAYLOAD_TOO_BIG:com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason->MAX_RETRIES_REACHED:com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason->MAX_RETRIES_REACHED:com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason->INVALID_PAYLOD:com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason->INVALID_PAYLOD:com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason->SERVER_ERROR:com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason->SERVER_ERROR:com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason->REASON_UNKNOWN:com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason
        // invoke: com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason.getNumber():int
        // invoke: com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason.getNumber():int
        // invoke: com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason.getNumber():int
        // invoke: com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason.getNumber():int
        // invoke: com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason.getNumber():int
        // invoke: com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason.getNumber():int
        // invoke: com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason.getNumber():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.datatransport.runtime.logging.Logging.d(java.lang.String, java.lang.String, java.lang.Object):void
    }
    private ensureBeginTransaction(android.database.sqlite.SQLiteDatabase):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.google.android.datatransport.runtime.scheduling.persistence.-$$Lambda$SQLiteEventStore$CVcnzpiKCONHRUqzlHyi1YquY4g
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.-$$Lambda$SQLiteEventStore$6RFrfsb5pycEbPbzd1j5FC6eAZQ->INSTANCE:com.google.android.datatransport.runtime.scheduling.persistence.-$$Lambda$SQLiteEventStore$6RFrfsb5pycEbPbzd1j5FC6eAZQ
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.-$$Lambda$SQLiteEventStore$CVcnzpiKCONHRUqzlHyi1YquY4g.<init>(android.database.sqlite.SQLiteDatabase):void
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore.retryIfDbLocked(com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore$Producer, com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore$Function):java.lang.Object
    }
    private ensureTransportContext(android.database.sqlite.SQLiteDatabase, com.google.android.datatransport.runtime.TransportContext):long {
        // registers=7, insnsUnits=79, instructions=39, tries=0
        // const-string: "backend_name"
        // const-string: "priority"
        // const-string: "next_request_ms"
        // const-string: "extras"
        // const-string: "transport_contexts"
        // type-ref: android.content.ContentValues
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore.getTransportContextId(android.database.sqlite.SQLiteDatabase, com.google.android.datatransport.runtime.TransportContext):java.lang.Long
        // invoke: java.lang.Long.longValue():long
        // invoke: android.content.ContentValues.<init>():void
        // invoke: com.google.android.datatransport.runtime.TransportContext.getBackendName():java.lang.String
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: com.google.android.datatransport.runtime.TransportContext.getPriority():com.google.android.datatransport.Priority
        // invoke: com.google.android.datatransport.runtime.util.PriorityMapping.toInt(com.google.android.datatransport.Priority):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Integer):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Integer):void
        // invoke: com.google.android.datatransport.runtime.TransportContext.getExtras():byte[]
        // invoke: com.google.android.datatransport.runtime.TransportContext.getExtras():byte[]
        // invoke: android.util.Base64.encodeToString(byte[], int):java.lang.String
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: android.database.sqlite.SQLiteDatabase.insert(java.lang.String, java.lang.String, android.content.ContentValues):long
    }
    private getGlobalMetrics():com.google.android.datatransport.runtime.firebase.transport.GlobalMetrics {
        // registers=5, insnsUnits=39, instructions=20, tries=0
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.EventStoreConfig->DEFAULT:com.google.android.datatransport.runtime.scheduling.persistence.EventStoreConfig
        // invoke: com.google.android.datatransport.runtime.firebase.transport.GlobalMetrics.newBuilder():com.google.android.datatransport.runtime.firebase.transport.GlobalMetrics$Builder
        // invoke: com.google.android.datatransport.runtime.firebase.transport.StorageMetrics.newBuilder():com.google.android.datatransport.runtime.firebase.transport.StorageMetrics$Builder
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore.getByteSize():long
        // invoke: com.google.android.datatransport.runtime.firebase.transport.StorageMetrics$Builder.setCurrentCacheSizeBytes(long):com.google.android.datatransport.runtime.firebase.transport.StorageMetrics$Builder
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.EventStoreConfig.getMaxStorageSizeInBytes():long
        // invoke: com.google.android.datatransport.runtime.firebase.transport.StorageMetrics$Builder.setMaxCacheSizeBytes(long):com.google.android.datatransport.runtime.firebase.transport.StorageMetrics$Builder
        // invoke: com.google.android.datatransport.runtime.firebase.transport.StorageMetrics$Builder.build():com.google.android.datatransport.runtime.firebase.transport.StorageMetrics
        // invoke: com.google.android.datatransport.runtime.firebase.transport.GlobalMetrics$Builder.setStorageMetrics(com.google.android.datatransport.runtime.firebase.transport.StorageMetrics):com.google.android.datatransport.runtime.firebase.transport.GlobalMetrics$Builder
        // invoke: com.google.android.datatransport.runtime.firebase.transport.GlobalMetrics$Builder.build():com.google.android.datatransport.runtime.firebase.transport.GlobalMetrics
    }
    private getPageCount():long {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // const-string: "PRAGMA page_count"
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore.getDb():android.database.sqlite.SQLiteDatabase
        // invoke: android.database.sqlite.SQLiteDatabase.compileStatement(java.lang.String):android.database.sqlite.SQLiteStatement
        // invoke: android.database.sqlite.SQLiteStatement.simpleQueryForLong():long
    }
    private getPageSize():long {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // const-string: "PRAGMA page_size"
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore.getDb():android.database.sqlite.SQLiteDatabase
        // invoke: android.database.sqlite.SQLiteDatabase.compileStatement(java.lang.String):android.database.sqlite.SQLiteStatement
        // invoke: android.database.sqlite.SQLiteStatement.simpleQueryForLong():long
    }
    private getTimeWindow():com.google.android.datatransport.runtime.firebase.transport.TimeWindow {
        // registers=4, insnsUnits=18, instructions=9, tries=0
        // type-ref: com.google.android.datatransport.runtime.scheduling.persistence.-$$Lambda$SQLiteEventStore$RSWpojPKkDrMvBeSxocdJR65pic
        // type-ref: com.google.android.datatransport.runtime.firebase.transport.TimeWindow
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore->wallClock:com.google.android.datatransport.runtime.time.Clock
        // invoke: com.google.android.datatransport.runtime.time.Clock.getTime():long
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.-$$Lambda$SQLiteEventStore$RSWpojPKkDrMvBeSxocdJR65pic.<init>(long):void
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore.inTransaction(com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore$Function):java.lang.Object
    }
    private getTransportContextId(android.database.sqlite.SQLiteDatabase, com.google.android.datatransport.runtime.TransportContext):java.lang.Long {
        // registers=16, insnsUnits=107, instructions=56, tries=0
        // const-string: "backend_name = ? and priority = ?"
        // const-string: " and extras = ?"
        // const-string: " and extras is null"
        // const-string: "_id"
        // const-string: "transport_contexts"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // type-ref: java.lang.Long
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.-$$Lambda$SQLiteEventStore$dHdF4FfDiVZdg0Y0Qp9a2i_CYcE->INSTANCE:com.google.android.datatransport.runtime.scheduling.persistence.-$$Lambda$SQLiteEventStore$dHdF4FfDiVZdg0Y0Qp9a2i_CYcE
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: com.google.android.datatransport.runtime.TransportContext.getBackendName():java.lang.String
        // invoke: com.google.android.datatransport.runtime.TransportContext.getPriority():com.google.android.datatransport.Priority
        // invoke: com.google.android.datatransport.runtime.util.PriorityMapping.toInt(com.google.android.datatransport.Priority):int
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
        // invoke: com.google.android.datatransport.runtime.TransportContext.getExtras():byte[]
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.android.datatransport.runtime.TransportContext.getExtras():byte[]
        // invoke: android.util.Base64.encodeToString(byte[], int):java.lang.String
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.util.ArrayList.toArray(java.lang.Object[]):java.lang.Object[]
        // invoke: android.database.sqlite.SQLiteDatabase.query(java.lang.String, java.lang.String[], java.lang.String, java.lang.String[], java.lang.String, java.lang.String, java.lang.String):android.database.Cursor
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore.tryWithCursor(android.database.Cursor, com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore$Function):java.lang.Object
    }
    private isStorageAtLimit():boolean {
        // registers=6, insnsUnits=24, instructions=14, tries=0
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore->config:com.google.android.datatransport.runtime.scheduling.persistence.EventStoreConfig
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore.getPageCount():long
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore.getPageSize():long
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.EventStoreConfig.getMaxStorageSizeInBytes():long
    }
    private join(java.util.List, java.util.Map):java.util.List {
        // registers=9, insnsUnits=98, instructions=50, tries=0
        // type-ref: com.google.android.datatransport.runtime.scheduling.persistence.PersistedEvent
        // type-ref: java.util.Set
        // type-ref: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore$Metadata
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore$Metadata->key:java.lang.String
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore$Metadata->value:java.lang.String
        // invoke: java.util.List.listIterator():java.util.ListIterator
        // invoke: java.util.ListIterator.hasNext():boolean
        // invoke: java.util.ListIterator.next():java.lang.Object
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.PersistedEvent.getId():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.PersistedEvent.getEvent():com.google.android.datatransport.runtime.EventInternal
        // invoke: com.google.android.datatransport.runtime.EventInternal.toBuilder():com.google.android.datatransport.runtime.EventInternal$Builder
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.PersistedEvent.getId():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.datatransport.runtime.EventInternal$Builder.addMetadata(java.lang.String, java.lang.String):com.google.android.datatransport.runtime.EventInternal$Builder
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.PersistedEvent.getId():long
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.PersistedEvent.getTransportContext():com.google.android.datatransport.runtime.TransportContext
        // invoke: com.google.android.datatransport.runtime.EventInternal$Builder.build():com.google.android.datatransport.runtime.EventInternal
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.PersistedEvent.create(long, com.google.android.datatransport.runtime.TransportContext, com.google.android.datatransport.runtime.EventInternal):com.google.android.datatransport.runtime.scheduling.persistence.PersistedEvent
        // invoke: java.util.ListIterator.set(java.lang.Object):void
    }
    static lambda$clearDb$13(android.database.sqlite.SQLiteDatabase):java.lang.Object {
        // registers=5, insnsUnits=17, instructions=9, tries=0
        // const-string: "events"
        // const-string: "transport_contexts"
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // invoke: android.database.sqlite.SQLiteDatabase.delete(java.lang.String, java.lang.String, java.lang.String[]):int
        // invoke: android.database.sqlite.SQLiteDatabase.delete(java.lang.String, java.lang.String, java.lang.String[]):int
    }
    static lambda$ensureBeginTransaction$24(android.database.sqlite.SQLiteDatabase):java.lang.Object {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: android.database.sqlite.SQLiteDatabase.beginTransaction():void
    }
    static lambda$ensureBeginTransaction$25(java.lang.Throwable):java.lang.Object {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Timed out while trying to acquire the lock."
        // type-ref: com.google.android.datatransport.runtime.synchronization.SynchronizationException
        // invoke: com.google.android.datatransport.runtime.synchronization.SynchronizationException.<init>(java.lang.String, java.lang.Throwable):void
    }
    static lambda$getDb$0(java.lang.Throwable):android.database.sqlite.SQLiteDatabase {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Timed out while trying to open db."
        // type-ref: com.google.android.datatransport.runtime.synchronization.SynchronizationException
        // invoke: com.google.android.datatransport.runtime.synchronization.SynchronizationException.<init>(java.lang.String, java.lang.Throwable):void
    }
    static lambda$getNextCallTime$5(android.database.Cursor):java.lang.Long {
        // registers=3, insnsUnits=23, instructions=13, tries=0
        // invoke: android.database.Cursor.moveToNext():boolean
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
    }
    static lambda$getTimeWindow$21(long, android.database.Cursor):com.google.android.datatransport.runtime.firebase.transport.TimeWindow {
        // registers=5, insnsUnits=25, instructions=13, tries=0
        // invoke: android.database.Cursor.moveToNext():boolean
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: com.google.android.datatransport.runtime.firebase.transport.TimeWindow.newBuilder():com.google.android.datatransport.runtime.firebase.transport.TimeWindow$Builder
        // invoke: com.google.android.datatransport.runtime.firebase.transport.TimeWindow$Builder.setStartMs(long):com.google.android.datatransport.runtime.firebase.transport.TimeWindow$Builder
        // invoke: com.google.android.datatransport.runtime.firebase.transport.TimeWindow$Builder.setEndMs(long):com.google.android.datatransport.runtime.firebase.transport.TimeWindow$Builder
        // invoke: com.google.android.datatransport.runtime.firebase.transport.TimeWindow$Builder.build():com.google.android.datatransport.runtime.firebase.transport.TimeWindow
    }
    static lambda$getTimeWindow$22(long, android.database.sqlite.SQLiteDatabase):com.google.android.datatransport.runtime.firebase.transport.TimeWindow {
        // registers=5, insnsUnits=21, instructions=11, tries=0
        // const-string: "SELECT last_metrics_upload_ms FROM global_log_event_state LIMIT 1"
        // type-ref: java.lang.String[]
        // type-ref: com.google.android.datatransport.runtime.scheduling.persistence.-$$Lambda$SQLiteEventStore$8o3pcLz42hQl7SSs5rPondQ4HSw
        // type-ref: com.google.android.datatransport.runtime.firebase.transport.TimeWindow
        // invoke: android.database.sqlite.SQLiteDatabase.rawQuery(java.lang.String, java.lang.String[]):android.database.Cursor
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.-$$Lambda$SQLiteEventStore$8o3pcLz42hQl7SSs5rPondQ4HSw.<init>(long):void
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore.tryWithCursor(android.database.Cursor, com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore$Function):java.lang.Object
    }
    static lambda$getTransportContextId$2(android.database.Cursor):java.lang.Long {
        // registers=3, insnsUnits=18, instructions=11, tries=0
        // invoke: android.database.Cursor.moveToNext():boolean
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
    }
    static lambda$loadActiveContexts$10(android.database.sqlite.SQLiteDatabase):java.util.List {
        // registers=3, insnsUnits=18, instructions=10, tries=0
        // const-string: "SELECT distinct t._id, t.backend_name, t.priority, t.extras FROM transport_contexts AS t, events AS e WHERE e.context_id = t._id"
        // type-ref: java.lang.String[]
        // type-ref: java.util.List
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.-$$Lambda$SQLiteEventStore$LwIniJ7TEMABr5XDNZ-hjZEDpbo->INSTANCE:com.google.android.datatransport.runtime.scheduling.persistence.-$$Lambda$SQLiteEventStore$LwIniJ7TEMABr5XDNZ-hjZEDpbo
        // invoke: android.database.sqlite.SQLiteDatabase.rawQuery(java.lang.String, java.lang.String[]):android.database.Cursor
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore.tryWithCursor(android.database.Cursor, com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore$Function):java.lang.Object
    }
    static lambda$loadActiveContexts$9(android.database.Cursor):java.util.List {
        // registers=4, insnsUnits=59, instructions=31, tries=0
        // type-ref: java.util.ArrayList
        // invoke: java.util.ArrayList.<init>():void
        // invoke: android.database.Cursor.moveToNext():boolean
        // invoke: com.google.android.datatransport.runtime.TransportContext.builder():com.google.android.datatransport.runtime.TransportContext$Builder
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: com.google.android.datatransport.runtime.TransportContext$Builder.setBackendName(java.lang.String):com.google.android.datatransport.runtime.TransportContext$Builder
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: com.google.android.datatransport.runtime.util.PriorityMapping.valueOf(int):com.google.android.datatransport.Priority
        // invoke: com.google.android.datatransport.runtime.TransportContext$Builder.setPriority(com.google.android.datatransport.Priority):com.google.android.datatransport.runtime.TransportContext$Builder
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore.maybeBase64Decode(java.lang.String):byte[]
        // invoke: com.google.android.datatransport.runtime.TransportContext$Builder.setExtras(byte[]):com.google.android.datatransport.runtime.TransportContext$Builder
        // invoke: com.google.android.datatransport.runtime.TransportContext$Builder.build():com.google.android.datatransport.runtime.TransportContext
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    static lambda$loadMetadata$16(java.util.Map, android.database.Cursor):java.lang.Object {
        // registers=7, insnsUnits=56, instructions=29, tries=0
        // type-ref: java.util.Set
        // type-ref: java.util.HashSet
        // type-ref: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore$Metadata
        // invoke: android.database.Cursor.moveToNext():boolean
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.HashSet.<init>():void
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore$Metadata.<init>(java.lang.String, java.lang.String, com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore$1):void
        // invoke: java.util.Set.add(java.lang.Object):boolean
    }
    static lambda$readPayload$15(android.database.Cursor):byte[] {
        // registers=7, insnsUnits=49, instructions=29, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: byte[]
        // type-ref: byte[]
        // invoke: java.util.ArrayList.<init>():void
        // invoke: android.database.Cursor.moveToNext():boolean
        // invoke: android.database.Cursor.getBlob(int):byte[]
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
    }
    static lambda$recordLogEventDropped$17(android.database.Cursor):java.lang.Boolean {
        // registers=1, insnsUnits=14, instructions=9, tries=0
        // invoke: android.database.Cursor.getCount():int
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
    }
    static lambda$recordLogEventDropped$18(java.lang.String, com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason, long, android.database.sqlite.SQLiteDatabase):java.lang.Object {
        // registers=11, insnsUnits=116, instructions=56, tries=0
        // const-string: "SELECT 1 FROM log_event_dropped WHERE log_source = ? AND reason = ?"
        // const-string: "log_source"
        // const-string: "reason"
        // const-string: "events_dropped_count"
        // const-string: "log_event_dropped"
        // const-string: "UPDATE log_event_dropped SET events_dropped_count = events_dropped_count + "
        // const-string: " WHERE log_source = ? AND reason = ?"
        // type-ref: java.lang.String[]
        // type-ref: java.lang.Boolean
        // type-ref: android.content.ContentValues
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String[]
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.-$$Lambda$SQLiteEventStore$zvHxP8cxNeVDvHakg6AjdD6K3mQ->INSTANCE:com.google.android.datatransport.runtime.scheduling.persistence.-$$Lambda$SQLiteEventStore$zvHxP8cxNeVDvHakg6AjdD6K3mQ
        // invoke: com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason.getNumber():int
        // invoke: java.lang.Integer.toString(int):java.lang.String
        // invoke: android.database.sqlite.SQLiteDatabase.rawQuery(java.lang.String, java.lang.String[]):android.database.Cursor
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore.tryWithCursor(android.database.Cursor, com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore$Function):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: android.content.ContentValues.<init>():void
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason.getNumber():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Integer):void
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Long):void
        // invoke: android.database.sqlite.SQLiteDatabase.insert(java.lang.String, java.lang.String, android.content.ContentValues):long
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason.getNumber():int
        // invoke: java.lang.Integer.toString(int):java.lang.String
        // invoke: android.database.sqlite.SQLiteDatabase.execSQL(java.lang.String, java.lang.Object[]):void
    }
    static lambda$recordNextCallTime$7(long, com.google.android.datatransport.runtime.TransportContext, android.database.sqlite.SQLiteDatabase):java.lang.Object {
        // registers=7, insnsUnits=80, instructions=40, tries=0
        // const-string: "next_request_ms"
        // const-string: "transport_contexts"
        // const-string: "backend_name = ? and priority = ?"
        // const-string: "backend_name"
        // const-string: "priority"
        // type-ref: android.content.ContentValues
        // type-ref: java.lang.String[]
        // invoke: android.content.ContentValues.<init>():void
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Long):void
        // invoke: com.google.android.datatransport.runtime.TransportContext.getBackendName():java.lang.String
        // invoke: com.google.android.datatransport.runtime.TransportContext.getPriority():com.google.android.datatransport.Priority
        // invoke: com.google.android.datatransport.runtime.util.PriorityMapping.toInt(com.google.android.datatransport.Priority):int
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: android.database.sqlite.SQLiteDatabase.update(java.lang.String, android.content.ContentValues, java.lang.String, java.lang.String[]):int
        // invoke: com.google.android.datatransport.runtime.TransportContext.getBackendName():java.lang.String
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: com.google.android.datatransport.runtime.TransportContext.getPriority():com.google.android.datatransport.Priority
        // invoke: com.google.android.datatransport.runtime.util.PriorityMapping.toInt(com.google.android.datatransport.Priority):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Integer):void
        // invoke: android.database.sqlite.SQLiteDatabase.insert(java.lang.String, java.lang.String, android.content.ContentValues):long
    }
    private loadEvents(android.database.sqlite.SQLiteDatabase, com.google.android.datatransport.runtime.TransportContext):java.util.List {
        // registers=23, insnsUnits=81, instructions=41, tries=0
        // const-string: "_id"
        // const-string: "transport_name"
        // const-string: "timestamp_ms"
        // const-string: "uptime_ms"
        // const-string: "payload_encoding"
        // const-string: "payload"
        // const-string: "code"
        // const-string: "inline"
        // const-string: "events"
        // const-string: "context_id = ?"
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // type-ref: com.google.android.datatransport.runtime.scheduling.persistence.-$$Lambda$SQLiteEventStore$_ODvwrA4e5PffihOIPekiQxZ_ys
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore->config:com.google.android.datatransport.runtime.scheduling.persistence.EventStoreConfig
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore.getTransportContextId(android.database.sqlite.SQLiteDatabase, com.google.android.datatransport.runtime.TransportContext):java.lang.Long
        // invoke: java.lang.Long.toString():java.lang.String
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.EventStoreConfig.getLoadBatchSize():int
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: android.database.sqlite.SQLiteDatabase.query(java.lang.String, java.lang.String[], java.lang.String, java.lang.String[], java.lang.String, java.lang.String, java.lang.String, java.lang.String):android.database.Cursor
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.-$$Lambda$SQLiteEventStore$_ODvwrA4e5PffihOIPekiQxZ_ys.<init>(com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore, java.util.List, com.google.android.datatransport.runtime.TransportContext):void
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore.tryWithCursor(android.database.Cursor, com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore$Function):java.lang.Object
    }
    private loadMetadata(android.database.sqlite.SQLiteDatabase, java.util.List):java.util.Map {
        // registers=15, insnsUnits=87, instructions=44, tries=0
        // const-string: "event_id IN ("
        // const-string: "event_id"
        // const-string: "name"
        // const-string: "value"
        // const-string: "event_metadata"
        // type-ref: java.util.HashMap
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.android.datatransport.runtime.scheduling.persistence.PersistedEvent
        // type-ref: java.lang.String[]
        // type-ref: com.google.android.datatransport.runtime.scheduling.persistence.-$$Lambda$SQLiteEventStore$jHvNLuj_MNfbJKoNwQY_V7SxzbM
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.PersistedEvent.getId():long
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.util.List.size():int
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.database.sqlite.SQLiteDatabase.query(java.lang.String, java.lang.String[], java.lang.String, java.lang.String[], java.lang.String, java.lang.String, java.lang.String):android.database.Cursor
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.-$$Lambda$SQLiteEventStore$jHvNLuj_MNfbJKoNwQY_V7SxzbM.<init>(java.util.Map):void
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore.tryWithCursor(android.database.Cursor, com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore$Function):java.lang.Object
    }
    private static maybeBase64Decode(java.lang.String):byte[] {
        // registers=2, insnsUnits=10, instructions=7, tries=0
        // invoke: android.util.Base64.decode(java.lang.String, int):byte[]
    }
    private populateLogSourcesMetrics(com.google.android.datatransport.runtime.firebase.transport.ClientMetrics$Builder, java.util.Map):void {
        // registers=6, insnsUnits=53, instructions=27, tries=0
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.String
        // type-ref: java.util.List
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.datatransport.runtime.firebase.transport.LogSourceMetrics.newBuilder():com.google.android.datatransport.runtime.firebase.transport.LogSourceMetrics$Builder
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: com.google.android.datatransport.runtime.firebase.transport.LogSourceMetrics$Builder.setLogSource(java.lang.String):com.google.android.datatransport.runtime.firebase.transport.LogSourceMetrics$Builder
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: com.google.android.datatransport.runtime.firebase.transport.LogSourceMetrics$Builder.setLogEventDroppedList(java.util.List):com.google.android.datatransport.runtime.firebase.transport.LogSourceMetrics$Builder
        // invoke: com.google.android.datatransport.runtime.firebase.transport.LogSourceMetrics$Builder.build():com.google.android.datatransport.runtime.firebase.transport.LogSourceMetrics
        // invoke: com.google.android.datatransport.runtime.firebase.transport.ClientMetrics$Builder.addLogSourceMetrics(com.google.android.datatransport.runtime.firebase.transport.LogSourceMetrics):com.google.android.datatransport.runtime.firebase.transport.ClientMetrics$Builder
    }
    private readPayload(long):byte[] {
        // registers=11, insnsUnits=41, instructions=23, tries=0
        // const-string: "bytes"
        // const-string: "event_payloads"
        // const-string: "event_id = ?"
        // const-string: "sequence_num"
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // type-ref: byte[]
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.-$$Lambda$SQLiteEventStore$FlNQ3Xs5Lo96E__4ij8CYS3DCt4->INSTANCE:com.google.android.datatransport.runtime.scheduling.persistence.-$$Lambda$SQLiteEventStore$FlNQ3Xs5Lo96E__4ij8CYS3DCt4
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore.getDb():android.database.sqlite.SQLiteDatabase
        // invoke: java.lang.String.valueOf(long):java.lang.String
        // invoke: android.database.sqlite.SQLiteDatabase.query(java.lang.String, java.lang.String[], java.lang.String, java.lang.String[], java.lang.String, java.lang.String, java.lang.String):android.database.Cursor
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore.tryWithCursor(android.database.Cursor, com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore$Function):java.lang.Object
    }
    private retryIfDbLocked(com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore$Producer, com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore$Function):java.lang.Object {
        // registers=11, insnsUnits=41, instructions=23, tries=1
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore->monotonicClock:com.google.android.datatransport.runtime.time.Clock
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore->monotonicClock:com.google.android.datatransport.runtime.time.Clock
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore->config:com.google.android.datatransport.runtime.scheduling.persistence.EventStoreConfig
        // invoke: com.google.android.datatransport.runtime.time.Clock.getTime():long
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore$Producer.produce():java.lang.Object
        // invoke: com.google.android.datatransport.runtime.time.Clock.getTime():long
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.EventStoreConfig.getCriticalSectionEnterTimeoutMs():int
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore$Function.apply(java.lang.Object):java.lang.Object
        // invoke: android.os.SystemClock.sleep(long):void
    }
    private static toEncoding(java.lang.String):com.google.android.datatransport.Encoding {
        // registers=1, insnsUnits=10, instructions=6, tries=0
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore->PROTOBUF_ENCODING:com.google.android.datatransport.Encoding
        // invoke: com.google.android.datatransport.Encoding.of(java.lang.String):com.google.android.datatransport.Encoding
    }
    private static toIdList(java.lang.Iterable):java.lang.String {
        // registers=4, insnsUnits=52, instructions=25, tries=0
        // const-string: "("
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.android.datatransport.runtime.scheduling.persistence.PersistedEvent
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.PersistedEvent.getId():long
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    static tryWithCursor(android.database.Cursor, com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore$Function):java.lang.Object {
        // registers=2, insnsUnits=13, instructions=7, tries=1
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore$Function.apply(java.lang.Object):java.lang.Object
        // invoke: android.database.Cursor.close():void
        // invoke: android.database.Cursor.close():void
    }
    public cleanUp():int {
        // registers=5, insnsUnits=29, instructions=15, tries=0
        // type-ref: com.google.android.datatransport.runtime.scheduling.persistence.-$$Lambda$SQLiteEventStore$oKqdxOixQwtlnwudfP7AamBZ6Fk
        // type-ref: java.lang.Integer
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore->wallClock:com.google.android.datatransport.runtime.time.Clock
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore->config:com.google.android.datatransport.runtime.scheduling.persistence.EventStoreConfig
        // invoke: com.google.android.datatransport.runtime.time.Clock.getTime():long
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.EventStoreConfig.getEventCleanUpAge():long
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.-$$Lambda$SQLiteEventStore$oKqdxOixQwtlnwudfP7AamBZ6Fk.<init>(com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore, long):void
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore.inTransaction(com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore$Function):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
    }
    public clearDb():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.-$$Lambda$SQLiteEventStore$I_y4b2XHWQ-nvmTGxCD92WQAI2Q->INSTANCE:com.google.android.datatransport.runtime.scheduling.persistence.-$$Lambda$SQLiteEventStore$I_y4b2XHWQ-nvmTGxCD92WQAI2Q
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore.inTransaction(com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore$Function):java.lang.Object
    }
    public close():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore->schemaManager:com.google.android.datatransport.runtime.scheduling.persistence.SchemaManager
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.SchemaManager.close():void
    }
    getByteSize():long {
        // registers=5, insnsUnits=11, instructions=6, tries=0
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore.getPageCount():long
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore.getPageSize():long
    }
    getDb():android.database.sqlite.SQLiteDatabase {
        // registers=3, insnsUnits=19, instructions=9, tries=0
        // type-ref: com.google.android.datatransport.runtime.scheduling.persistence.-$$Lambda$pZuvEfO_xLfFaI7wN1aaaWpYHdo
        // type-ref: android.database.sqlite.SQLiteDatabase
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore->schemaManager:com.google.android.datatransport.runtime.scheduling.persistence.SchemaManager
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.-$$Lambda$SQLiteEventStore$0pNhga4xM-MK_qplFBb1XL4Lznc->INSTANCE:com.google.android.datatransport.runtime.scheduling.persistence.-$$Lambda$SQLiteEventStore$0pNhga4xM-MK_qplFBb1XL4Lznc
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.-$$Lambda$pZuvEfO_xLfFaI7wN1aaaWpYHdo.<init>(com.google.android.datatransport.runtime.scheduling.persistence.SchemaManager):void
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore.retryIfDbLocked(com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore$Producer, com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore$Function):java.lang.Object
    }
    public getNextCallTime(com.google.android.datatransport.runtime.TransportContext):long {
        // registers=6, insnsUnits=48, instructions=26, tries=0
        // const-string: "SELECT next_request_ms FROM transport_contexts WHERE backend_name = ? and priority = ?"
        // type-ref: java.lang.String[]
        // type-ref: java.lang.Long
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.-$$Lambda$SQLiteEventStore$Sh6yJGFWTLsd_30cUzl9yLa_YMg->INSTANCE:com.google.android.datatransport.runtime.scheduling.persistence.-$$Lambda$SQLiteEventStore$Sh6yJGFWTLsd_30cUzl9yLa_YMg
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore.getDb():android.database.sqlite.SQLiteDatabase
        // invoke: com.google.android.datatransport.runtime.TransportContext.getBackendName():java.lang.String
        // invoke: com.google.android.datatransport.runtime.TransportContext.getPriority():com.google.android.datatransport.Priority
        // invoke: com.google.android.datatransport.runtime.util.PriorityMapping.toInt(com.google.android.datatransport.Priority):int
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: android.database.sqlite.SQLiteDatabase.rawQuery(java.lang.String, java.lang.String[]):android.database.Cursor
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore.tryWithCursor(android.database.Cursor, com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore$Function):java.lang.Object
        // invoke: java.lang.Long.longValue():long
    }
    public hasPendingEventsFor(com.google.android.datatransport.runtime.TransportContext):boolean {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // type-ref: com.google.android.datatransport.runtime.scheduling.persistence.-$$Lambda$SQLiteEventStore$QMebUAXXtKjpg4z3JpJv7FltEYU
        // type-ref: java.lang.Boolean
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.-$$Lambda$SQLiteEventStore$QMebUAXXtKjpg4z3JpJv7FltEYU.<init>(com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore, com.google.android.datatransport.runtime.TransportContext):void
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore.inTransaction(com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore$Function):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    inTransaction(com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore$Function):java.lang.Object {
        // registers=3, insnsUnits=23, instructions=11, tries=1
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore.getDb():android.database.sqlite.SQLiteDatabase
        // invoke: android.database.sqlite.SQLiteDatabase.beginTransaction():void
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore$Function.apply(java.lang.Object):java.lang.Object
        // invoke: android.database.sqlite.SQLiteDatabase.setTransactionSuccessful():void
        // invoke: android.database.sqlite.SQLiteDatabase.endTransaction():void
        // invoke: android.database.sqlite.SQLiteDatabase.endTransaction():void
    }
    public lambda$cleanUp$11$SQLiteEventStore(android.database.Cursor):java.lang.Object {
        // registers=6, insnsUnits=25, instructions=15, tries=0
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason->MESSAGE_TOO_OLD:com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason
        // invoke: android.database.Cursor.moveToNext():boolean
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore.recordLogEventDropped(long, com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason, java.lang.String):void
    }
    public lambda$cleanUp$12$SQLiteEventStore(long, android.database.sqlite.SQLiteDatabase):java.lang.Integer {
        // registers=5, insnsUnits=37, instructions=19, tries=0
        // const-string: "SELECT COUNT(*), transport_name FROM events WHERE timestamp_ms < ? GROUP BY transport_name"
        // const-string: "events"
        // const-string: "timestamp_ms < ?"
        // type-ref: java.lang.String[]
        // type-ref: com.google.android.datatransport.runtime.scheduling.persistence.-$$Lambda$SQLiteEventStore$PgfELoGbz8gaLSIcjI-ayg_Hoks
        // invoke: java.lang.String.valueOf(long):java.lang.String
        // invoke: android.database.sqlite.SQLiteDatabase.rawQuery(java.lang.String, java.lang.String[]):android.database.Cursor
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.-$$Lambda$SQLiteEventStore$PgfELoGbz8gaLSIcjI-ayg_Hoks.<init>(com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore):void
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore.tryWithCursor(android.database.Cursor, com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore$Function):java.lang.Object
        // invoke: android.database.sqlite.SQLiteDatabase.delete(java.lang.String, java.lang.String, java.lang.String[]):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
    }
    public lambda$hasPendingEventsFor$6$SQLiteEventStore(com.google.android.datatransport.runtime.TransportContext, android.database.sqlite.SQLiteDatabase):java.lang.Boolean {
        // registers=5, insnsUnits=40, instructions=22, tries=0
        // const-string: "SELECT 1 FROM events WHERE context_id = ? LIMIT 1"
        // type-ref: java.lang.String[]
        // type-ref: java.lang.Boolean
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.-$$Lambda$UBBq-fU2aA6PmTxK4UPAxrJHPac->INSTANCE:com.google.android.datatransport.runtime.scheduling.persistence.-$$Lambda$UBBq-fU2aA6PmTxK4UPAxrJHPac
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore.getTransportContextId(android.database.sqlite.SQLiteDatabase, com.google.android.datatransport.runtime.TransportContext):java.lang.Long
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore.getDb():android.database.sqlite.SQLiteDatabase
        // invoke: java.lang.Long.toString():java.lang.String
        // invoke: android.database.sqlite.SQLiteDatabase.rawQuery(java.lang.String, java.lang.String[]):android.database.Cursor
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore.tryWithCursor(android.database.Cursor, com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore$Function):java.lang.Object
    }
    public lambda$loadBatch$8$SQLiteEventStore(com.google.android.datatransport.runtime.TransportContext, android.database.sqlite.SQLiteDatabase):java.util.List {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore.loadEvents(android.database.sqlite.SQLiteDatabase, com.google.android.datatransport.runtime.TransportContext):java.util.List
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore.loadMetadata(android.database.sqlite.SQLiteDatabase, java.util.List):java.util.Map
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore.join(java.util.List, java.util.Map):java.util.List
    }
    public lambda$loadClientMetrics$19$SQLiteEventStore(java.util.Map, com.google.android.datatransport.runtime.firebase.transport.ClientMetrics$Builder, android.database.Cursor):com.google.android.datatransport.runtime.firebase.transport.ClientMetrics {
        // registers=9, insnsUnits=98, instructions=48, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: java.util.List
        // type-ref: java.lang.String
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore->packageName:com.google.android.datatransport.runtime.dagger.Lazy
        // invoke: android.database.Cursor.moveToNext():boolean
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore.convertToReason(int):com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.google.android.datatransport.runtime.firebase.transport.LogEventDropped.newBuilder():com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Builder
        // invoke: com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Builder.setReason(com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason):com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Builder
        // invoke: com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Builder.setEventsDroppedCount(long):com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Builder
        // invoke: com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Builder.build():com.google.android.datatransport.runtime.firebase.transport.LogEventDropped
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore.populateLogSourcesMetrics(com.google.android.datatransport.runtime.firebase.transport.ClientMetrics$Builder, java.util.Map):void
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore.getTimeWindow():com.google.android.datatransport.runtime.firebase.transport.TimeWindow
        // invoke: com.google.android.datatransport.runtime.firebase.transport.ClientMetrics$Builder.setWindow(com.google.android.datatransport.runtime.firebase.transport.TimeWindow):com.google.android.datatransport.runtime.firebase.transport.ClientMetrics$Builder
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore.getGlobalMetrics():com.google.android.datatransport.runtime.firebase.transport.GlobalMetrics
        // invoke: com.google.android.datatransport.runtime.firebase.transport.ClientMetrics$Builder.setGlobalMetrics(com.google.android.datatransport.runtime.firebase.transport.GlobalMetrics):com.google.android.datatransport.runtime.firebase.transport.ClientMetrics$Builder
        // invoke: com.google.android.datatransport.runtime.dagger.Lazy.get():java.lang.Object
        // invoke: com.google.android.datatransport.runtime.firebase.transport.ClientMetrics$Builder.setAppNamespace(java.lang.String):com.google.android.datatransport.runtime.firebase.transport.ClientMetrics$Builder
        // invoke: com.google.android.datatransport.runtime.firebase.transport.ClientMetrics$Builder.build():com.google.android.datatransport.runtime.firebase.transport.ClientMetrics
    }
    public lambda$loadClientMetrics$20$SQLiteEventStore(java.lang.String, java.util.Map, com.google.android.datatransport.runtime.firebase.transport.ClientMetrics$Builder, android.database.sqlite.SQLiteDatabase):com.google.android.datatransport.runtime.firebase.transport.ClientMetrics {
        // registers=6, insnsUnits=19, instructions=10, tries=0
        // type-ref: java.lang.String[]
        // type-ref: com.google.android.datatransport.runtime.scheduling.persistence.-$$Lambda$SQLiteEventStore$jToXvdvvCkSFXZmkvvCA8P63UU0
        // type-ref: com.google.android.datatransport.runtime.firebase.transport.ClientMetrics
        // invoke: android.database.sqlite.SQLiteDatabase.rawQuery(java.lang.String, java.lang.String[]):android.database.Cursor
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.-$$Lambda$SQLiteEventStore$jToXvdvvCkSFXZmkvvCA8P63UU0.<init>(com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore, java.util.Map, com.google.android.datatransport.runtime.firebase.transport.ClientMetrics$Builder):void
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore.tryWithCursor(android.database.Cursor, com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore$Function):java.lang.Object
    }
    public lambda$loadEvents$14$SQLiteEventStore(java.util.List, com.google.android.datatransport.runtime.TransportContext, android.database.Cursor):java.lang.Object {
        // registers=10, insnsUnits=127, instructions=67, tries=0
        // type-ref: com.google.android.datatransport.runtime.EncodedPayload
        // type-ref: com.google.android.datatransport.runtime.EncodedPayload
        // invoke: android.database.Cursor.moveToNext():boolean
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: com.google.android.datatransport.runtime.EventInternal.builder():com.google.android.datatransport.runtime.EventInternal$Builder
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: com.google.android.datatransport.runtime.EventInternal$Builder.setTransportName(java.lang.String):com.google.android.datatransport.runtime.EventInternal$Builder
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: com.google.android.datatransport.runtime.EventInternal$Builder.setEventMillis(long):com.google.android.datatransport.runtime.EventInternal$Builder
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: com.google.android.datatransport.runtime.EventInternal$Builder.setUptimeMillis(long):com.google.android.datatransport.runtime.EventInternal$Builder
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore.toEncoding(java.lang.String):com.google.android.datatransport.Encoding
        // invoke: android.database.Cursor.getBlob(int):byte[]
        // invoke: com.google.android.datatransport.runtime.EncodedPayload.<init>(com.google.android.datatransport.Encoding, byte[]):void
        // invoke: com.google.android.datatransport.runtime.EventInternal$Builder.setEncodedPayload(com.google.android.datatransport.runtime.EncodedPayload):com.google.android.datatransport.runtime.EventInternal$Builder
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore.toEncoding(java.lang.String):com.google.android.datatransport.Encoding
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore.readPayload(long):byte[]
        // invoke: com.google.android.datatransport.runtime.EncodedPayload.<init>(com.google.android.datatransport.Encoding, byte[]):void
        // invoke: com.google.android.datatransport.runtime.EventInternal$Builder.setEncodedPayload(com.google.android.datatransport.runtime.EncodedPayload):com.google.android.datatransport.runtime.EventInternal$Builder
        // invoke: android.database.Cursor.isNull(int):boolean
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.datatransport.runtime.EventInternal$Builder.setCode(java.lang.Integer):com.google.android.datatransport.runtime.EventInternal$Builder
        // invoke: com.google.android.datatransport.runtime.EventInternal$Builder.build():com.google.android.datatransport.runtime.EventInternal
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.PersistedEvent.create(long, com.google.android.datatransport.runtime.TransportContext, com.google.android.datatransport.runtime.EventInternal):com.google.android.datatransport.runtime.scheduling.persistence.PersistedEvent
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public lambda$persist$1$SQLiteEventStore(com.google.android.datatransport.runtime.EventInternal, com.google.android.datatransport.runtime.TransportContext, android.database.sqlite.SQLiteDatabase):java.lang.Long {
        // registers=15, insnsUnits=300, instructions=148, tries=0
        // const-string: "context_id"
        // const-string: "transport_name"
        // const-string: "timestamp_ms"
        // const-string: "uptime_ms"
        // const-string: "payload_encoding"
        // const-string: "code"
        // const-string: "num_attempts"
        // const-string: "inline"
        // const-string: "payload"
        // const-string: "events"
        // const-string: "event_id"
        // const-string: "sequence_num"
        // const-string: "bytes"
        // const-string: "event_payloads"
        // const-string: "name"
        // const-string: "value"
        // const-string: "event_metadata"
        // type-ref: android.content.ContentValues
        // type-ref: byte[]
        // type-ref: android.content.ContentValues
        // type-ref: java.util.Map$Entry
        // type-ref: android.content.ContentValues
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason->CACHE_FULL:com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore->config:com.google.android.datatransport.runtime.scheduling.persistence.EventStoreConfig
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore.isStorageAtLimit():boolean
        // invoke: com.google.android.datatransport.runtime.EventInternal.getTransportName():java.lang.String
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore.recordLogEventDropped(long, com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason, java.lang.String):void
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore.ensureTransportContext(android.database.sqlite.SQLiteDatabase, com.google.android.datatransport.runtime.TransportContext):long
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.EventStoreConfig.getMaxBlobByteSizePerRow():int
        // invoke: com.google.android.datatransport.runtime.EventInternal.getEncodedPayload():com.google.android.datatransport.runtime.EncodedPayload
        // invoke: com.google.android.datatransport.runtime.EncodedPayload.getBytes():byte[]
        // invoke: android.content.ContentValues.<init>():void
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Long):void
        // invoke: com.google.android.datatransport.runtime.EventInternal.getTransportName():java.lang.String
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: com.google.android.datatransport.runtime.EventInternal.getEventMillis():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Long):void
        // invoke: com.google.android.datatransport.runtime.EventInternal.getUptimeMillis():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Long):void
        // invoke: com.google.android.datatransport.runtime.EventInternal.getEncodedPayload():com.google.android.datatransport.runtime.EncodedPayload
        // invoke: com.google.android.datatransport.runtime.EncodedPayload.getEncoding():com.google.android.datatransport.Encoding
        // invoke: com.google.android.datatransport.Encoding.getName():java.lang.String
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: com.google.android.datatransport.runtime.EventInternal.getCode():java.lang.Integer
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Integer):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Integer):void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Boolean):void
        // invoke: android.content.ContentValues.put(java.lang.String, byte[]):void
        // invoke: android.database.sqlite.SQLiteDatabase.insert(java.lang.String, java.lang.String, android.content.ContentValues):long
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Math.ceil(double):double
        // invoke: java.lang.Math.min(int, int):int
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: android.content.ContentValues.<init>():void
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Long):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Integer):void
        // invoke: android.content.ContentValues.put(java.lang.String, byte[]):void
        // invoke: android.database.sqlite.SQLiteDatabase.insert(java.lang.String, java.lang.String, android.content.ContentValues):long
        // invoke: com.google.android.datatransport.runtime.EventInternal.getMetadata():java.util.Map
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: android.content.ContentValues.<init>():void
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Long):void
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: android.database.sqlite.SQLiteDatabase.insert(java.lang.String, java.lang.String, android.content.ContentValues):long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
    }
    public lambda$recordFailure$3$SQLiteEventStore(android.database.Cursor):java.lang.Object {
        // registers=6, insnsUnits=25, instructions=15, tries=0
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason->MAX_RETRIES_REACHED:com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason
        // invoke: android.database.Cursor.moveToNext():boolean
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore.recordLogEventDropped(long, com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason, java.lang.String):void
    }
    public lambda$recordFailure$4$SQLiteEventStore(java.lang.String, java.lang.String, android.database.sqlite.SQLiteDatabase):java.lang.Object {
        // registers=5, insnsUnits=30, instructions=14, tries=0
        // const-string: "DELETE FROM events WHERE num_attempts >= 16"
        // type-ref: com.google.android.datatransport.runtime.scheduling.persistence.-$$Lambda$SQLiteEventStore$nJYrpP_782AsLmrJLLB1GwW_GSI
        // invoke: android.database.sqlite.SQLiteDatabase.compileStatement(java.lang.String):android.database.sqlite.SQLiteStatement
        // invoke: android.database.sqlite.SQLiteStatement.execute():void
        // invoke: android.database.sqlite.SQLiteDatabase.rawQuery(java.lang.String, java.lang.String[]):android.database.Cursor
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.-$$Lambda$SQLiteEventStore$nJYrpP_782AsLmrJLLB1GwW_GSI.<init>(com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore):void
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore.tryWithCursor(android.database.Cursor, com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore$Function):java.lang.Object
        // invoke: android.database.sqlite.SQLiteDatabase.compileStatement(java.lang.String):android.database.sqlite.SQLiteStatement
        // invoke: android.database.sqlite.SQLiteStatement.execute():void
    }
    public lambda$resetClientMetrics$23$SQLiteEventStore(android.database.sqlite.SQLiteDatabase):java.lang.Object {
        // registers=5, insnsUnits=41, instructions=19, tries=0
        // const-string: "DELETE FROM log_event_dropped"
        // const-string: "UPDATE global_log_event_state SET last_metrics_upload_ms="
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore->wallClock:com.google.android.datatransport.runtime.time.Clock
        // invoke: android.database.sqlite.SQLiteDatabase.compileStatement(java.lang.String):android.database.sqlite.SQLiteStatement
        // invoke: android.database.sqlite.SQLiteStatement.execute():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.android.datatransport.runtime.time.Clock.getTime():long
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.database.sqlite.SQLiteDatabase.compileStatement(java.lang.String):android.database.sqlite.SQLiteStatement
        // invoke: android.database.sqlite.SQLiteStatement.execute():void
    }
    public loadActiveContexts():java.lang.Iterable {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: java.lang.Iterable
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.-$$Lambda$SQLiteEventStore$zn4IshrquL3Sn0eA13DcwuSm0VQ->INSTANCE:com.google.android.datatransport.runtime.scheduling.persistence.-$$Lambda$SQLiteEventStore$zn4IshrquL3Sn0eA13DcwuSm0VQ
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore.inTransaction(com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore$Function):java.lang.Object
    }
    public loadBatch(com.google.android.datatransport.runtime.TransportContext):java.lang.Iterable {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // type-ref: com.google.android.datatransport.runtime.scheduling.persistence.-$$Lambda$SQLiteEventStore$AMBKwQ3I9Cpq6b0pGBz39qvBDN8
        // type-ref: java.lang.Iterable
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.-$$Lambda$SQLiteEventStore$AMBKwQ3I9Cpq6b0pGBz39qvBDN8.<init>(com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore, com.google.android.datatransport.runtime.TransportContext):void
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore.inTransaction(com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore$Function):java.lang.Object
    }
    public loadClientMetrics():com.google.android.datatransport.runtime.firebase.transport.ClientMetrics {
        // registers=5, insnsUnits=23, instructions=11, tries=0
        // const-string: "SELECT log_source, reason, events_dropped_count FROM log_event_dropped"
        // type-ref: java.util.HashMap
        // type-ref: com.google.android.datatransport.runtime.scheduling.persistence.-$$Lambda$SQLiteEventStore$Tp04eFGXofDuQuggKYF7mlQ8_nE
        // type-ref: com.google.android.datatransport.runtime.firebase.transport.ClientMetrics
        // invoke: com.google.android.datatransport.runtime.firebase.transport.ClientMetrics.newBuilder():com.google.android.datatransport.runtime.firebase.transport.ClientMetrics$Builder
        // invoke: java.util.HashMap.<init>():void
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.-$$Lambda$SQLiteEventStore$Tp04eFGXofDuQuggKYF7mlQ8_nE.<init>(com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore, java.lang.String, java.util.Map, com.google.android.datatransport.runtime.firebase.transport.ClientMetrics$Builder):void
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore.inTransaction(com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore$Function):java.lang.Object
    }
    public persist(com.google.android.datatransport.runtime.TransportContext, com.google.android.datatransport.runtime.EventInternal):com.google.android.datatransport.runtime.scheduling.persistence.PersistedEvent {
        // registers=8, insnsUnits=59, instructions=32, tries=0
        // const-string: "SQLiteEventStore"
        // const-string: "Storing event with priority=%s, name=%s for destination %s"
        // type-ref: java.lang.Object[]
        // type-ref: com.google.android.datatransport.runtime.scheduling.persistence.-$$Lambda$SQLiteEventStore$iYuxN0Ty41ycitE3CEiSDQ_wwLA
        // type-ref: java.lang.Long
        // invoke: com.google.android.datatransport.runtime.TransportContext.getPriority():com.google.android.datatransport.Priority
        // invoke: com.google.android.datatransport.runtime.EventInternal.getTransportName():java.lang.String
        // invoke: com.google.android.datatransport.runtime.TransportContext.getBackendName():java.lang.String
        // invoke: com.google.android.datatransport.runtime.logging.Logging.d(java.lang.String, java.lang.String, java.lang.Object[]):void
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.-$$Lambda$SQLiteEventStore$iYuxN0Ty41ycitE3CEiSDQ_wwLA.<init>(com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore, com.google.android.datatransport.runtime.EventInternal, com.google.android.datatransport.runtime.TransportContext):void
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore.inTransaction(com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore$Function):java.lang.Object
        // invoke: java.lang.Long.longValue():long
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.PersistedEvent.create(long, com.google.android.datatransport.runtime.TransportContext, com.google.android.datatransport.runtime.EventInternal):com.google.android.datatransport.runtime.scheduling.persistence.PersistedEvent
    }
    public recordFailure(java.lang.Iterable):void {
        // registers=4, insnsUnits=43, instructions=20, tries=0
        // const-string: "UPDATE events SET num_attempts = num_attempts + 1 WHERE _id in "
        // const-string: "SELECT COUNT(*), transport_name FROM events WHERE num_attempts >= 16 GROUP BY transport_name"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.android.datatransport.runtime.scheduling.persistence.-$$Lambda$SQLiteEventStore$gKYqXsg1_yufDN2V8syELXN02mo
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore.toIdList(java.lang.Iterable):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.-$$Lambda$SQLiteEventStore$gKYqXsg1_yufDN2V8syELXN02mo.<init>(com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore, java.lang.String, java.lang.String):void
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore.inTransaction(com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore$Function):java.lang.Object
    }
    public recordLogEventDropped(long, com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason, java.lang.String):void {
        // registers=6, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.google.android.datatransport.runtime.scheduling.persistence.-$$Lambda$SQLiteEventStore$NKvoNxJPscgNvO9I_BUschNgwU0
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.-$$Lambda$SQLiteEventStore$NKvoNxJPscgNvO9I_BUschNgwU0.<init>(java.lang.String, com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason, long):void
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore.inTransaction(com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore$Function):java.lang.Object
    }
    public recordNextCallTime(com.google.android.datatransport.runtime.TransportContext, long):void {
        // registers=5, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.google.android.datatransport.runtime.scheduling.persistence.-$$Lambda$SQLiteEventStore$F-UkvFX_U94l7yAdspBUc1dmFfM
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.-$$Lambda$SQLiteEventStore$F-UkvFX_U94l7yAdspBUc1dmFfM.<init>(long, com.google.android.datatransport.runtime.TransportContext):void
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore.inTransaction(com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore$Function):java.lang.Object
    }
    public recordSuccess(java.lang.Iterable):void {
        // registers=4, insnsUnits=44, instructions=21, tries=0
        // const-string: "DELETE FROM events WHERE _id in "
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore.toIdList(java.lang.Iterable):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore.getDb():android.database.sqlite.SQLiteDatabase
        // invoke: android.database.sqlite.SQLiteDatabase.compileStatement(java.lang.String):android.database.sqlite.SQLiteStatement
        // invoke: android.database.sqlite.SQLiteStatement.execute():void
    }
    public resetClientMetrics():void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.google.android.datatransport.runtime.scheduling.persistence.-$$Lambda$SQLiteEventStore$ay-gMZD86BC6lBcqzDnqrGFe1do
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.-$$Lambda$SQLiteEventStore$ay-gMZD86BC6lBcqzDnqrGFe1do.<init>(com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore):void
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore.inTransaction(com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore$Function):java.lang.Object
    }
    public runCriticalSection(com.google.android.datatransport.runtime.synchronization.SynchronizationGuard$CriticalSection):java.lang.Object {
        // registers=3, insnsUnits=23, instructions=11, tries=1
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore.getDb():android.database.sqlite.SQLiteDatabase
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore.ensureBeginTransaction(android.database.sqlite.SQLiteDatabase):void
        // invoke: com.google.android.datatransport.runtime.synchronization.SynchronizationGuard$CriticalSection.execute():java.lang.Object
        // invoke: android.database.sqlite.SQLiteDatabase.setTransactionSuccessful():void
        // invoke: android.database.sqlite.SQLiteDatabase.endTransaction():void
        // invoke: android.database.sqlite.SQLiteDatabase.endTransaction():void
    }
}
