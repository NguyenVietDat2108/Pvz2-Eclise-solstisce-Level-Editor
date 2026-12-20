package com.vungle.warren.model;
// SourceFile: CacheBustDBAdapter.java from classes2.dex
public class CacheBustDBAdapter implements com.vungle.warren.persistence.DBAdapter {
    public static final java.lang.String CREATE_CACHE_BUST_TABLE_QUERY;
    static final java.lang.String DELIMITER;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    static arrayToString(java.lang.String[]):java.lang.String {
        // registers=4, insnsUnits=45, instructions=26, tries=0
        // const-string: ";"
        // const-string: ""
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    static stringToArray(java.lang.String):java.lang.String[] {
        // registers=2, insnsUnits=17, instructions=10, tries=0
        // const-string: ";"
        // type-ref: java.lang.String[]
        // invoke: java.lang.String.isEmpty():boolean
        // invoke: java.lang.String.split(java.lang.String):java.lang.String[]
    }
    public fromContentValues(android.content.ContentValues):com.vungle.warren.model.CacheBust {
        // registers=5, insnsUnits=62, instructions=31, tries=0
        // const-string: "id"
        // const-string: "time_window_end"
        // const-string: "id_type"
        // const-string: "event_ids"
        // const-string: "timestamp_processed"
        // type-ref: com.vungle.warren.model.CacheBust
        // field-ref: com.vungle.warren.model.CacheBust->id:java.lang.String
        // field-ref: com.vungle.warren.model.CacheBust->timeWindowEnd:long
        // field-ref: com.vungle.warren.model.CacheBust->idType:int
        // field-ref: com.vungle.warren.model.CacheBust->eventIds:java.lang.String[]
        // field-ref: com.vungle.warren.model.CacheBust->timestampProcessed:long
        // invoke: com.vungle.warren.model.CacheBust.<init>():void
        // invoke: android.content.ContentValues.getAsString(java.lang.String):java.lang.String
        // invoke: android.content.ContentValues.getAsLong(java.lang.String):java.lang.Long
        // invoke: java.lang.Long.longValue():long
        // invoke: android.content.ContentValues.getAsInteger(java.lang.String):java.lang.Integer
        // invoke: java.lang.Integer.intValue():int
        // invoke: android.content.ContentValues.getAsString(java.lang.String):java.lang.String
        // invoke: com.vungle.warren.model.CacheBustDBAdapter.stringToArray(java.lang.String):java.lang.String[]
        // invoke: android.content.ContentValues.getAsLong(java.lang.String):java.lang.Long
        // invoke: java.lang.Long.longValue():long
    }
    public fromContentValues(android.content.ContentValues):java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.vungle.warren.model.CacheBustDBAdapter.fromContentValues(android.content.ContentValues):com.vungle.warren.model.CacheBust
    }
    public tableName():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "cache_bust"
    }
    public toContentValues(com.vungle.warren.model.CacheBust):android.content.ContentValues {
        // registers=5, insnsUnits=66, instructions=30, tries=0
        // const-string: "item_id"
        // const-string: "id"
        // const-string: "time_window_end"
        // const-string: "id_type"
        // const-string: "event_ids"
        // const-string: "timestamp_processed"
        // type-ref: android.content.ContentValues
        // field-ref: com.vungle.warren.model.CacheBust->id:java.lang.String
        // field-ref: com.vungle.warren.model.CacheBust->timeWindowEnd:long
        // field-ref: com.vungle.warren.model.CacheBust->idType:int
        // field-ref: com.vungle.warren.model.CacheBust->eventIds:java.lang.String[]
        // field-ref: com.vungle.warren.model.CacheBust->timestampProcessed:long
        // invoke: android.content.ContentValues.<init>():void
        // invoke: com.vungle.warren.model.CacheBust.calculateId():java.lang.String
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Long):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Integer):void
        // invoke: com.vungle.warren.model.CacheBustDBAdapter.arrayToString(java.lang.String[]):java.lang.String
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Long):void
    }
    public toContentValues(java.lang.Object):android.content.ContentValues {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: com.vungle.warren.model.CacheBust
        // invoke: com.vungle.warren.model.CacheBustDBAdapter.toContentValues(com.vungle.warren.model.CacheBust):android.content.ContentValues
    }
}
