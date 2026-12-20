package com.vungle.warren.log;
// SourceFile: LogEntry.java from classes2.dex
class LogEntry {
    private static final java.lang.String LOG_ITEM_BUNDLE_ID;
    private static final java.lang.String LOG_ITEM_CONTEXT;
    private static final java.lang.String LOG_ITEM_CREATION_DATE;
    private static final java.lang.String LOG_ITEM_CUSTOM_DATA;
    private static final java.lang.String LOG_ITEM_EVENT_ID;
    private static final java.lang.String LOG_ITEM_EX_CLASS;
    private static final java.lang.String LOG_ITEM_LEVEL;
    private static final java.lang.String LOG_ITEM_MESSAGE;
    private static final java.lang.String LOG_ITEM_SDK_USER_AGENT;
    private static final java.lang.String LOG_ITEM_THREAD_ID;
    private static final java.lang.String LOG_ITEM_TIME_ZONE;
    private static final java.lang.String LOG_METADATA;
    private java.lang.String bundleID;
    private java.lang.String context;
    private java.lang.String creationDate;
    private java.lang.String customData;
    private java.lang.String eventID;
    private java.lang.String exClass;
    private java.lang.String level;
    private java.lang.String message;
    private java.lang.String threadId;
    private java.lang.String timeZone;
    private java.lang.String userAgent;

    <init>(java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String):void {
        // registers=12, insnsUnits=26, instructions=13, tries=0
        // field-ref: com.vungle.warren.log.LogEntry->level:java.lang.String
        // field-ref: com.vungle.warren.log.LogEntry->message:java.lang.String
        // field-ref: com.vungle.warren.log.LogEntry->context:java.lang.String
        // field-ref: com.vungle.warren.log.LogEntry->eventID:java.lang.String
        // field-ref: com.vungle.warren.log.LogEntry->userAgent:java.lang.String
        // field-ref: com.vungle.warren.log.LogEntry->bundleID:java.lang.String
        // field-ref: com.vungle.warren.log.LogEntry->timeZone:java.lang.String
        // field-ref: com.vungle.warren.log.LogEntry->creationDate:java.lang.String
        // field-ref: com.vungle.warren.log.LogEntry->customData:java.lang.String
        // field-ref: com.vungle.warren.log.LogEntry->exClass:java.lang.String
        // field-ref: com.vungle.warren.log.LogEntry->threadId:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    private addMetadataProperty(com.google.gson.JsonObject, java.lang.String, java.lang.String):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.String):void
    }
    public toJsonString():java.lang.String {
        // registers=5, insnsUnits=97, instructions=42, tries=0
        // const-string: "raw_log"
        // const-string: "metadata"
        // const-string: "log_level"
        // const-string: "context"
        // const-string: "event_id"
        // const-string: "sdk_user_agent"
        // const-string: "bundle_id"
        // const-string: "time_zone"
        // const-string: "device_timestamp"
        // const-string: "custom_data"
        // const-string: "exception_class"
        // const-string: "thread_id"
        // type-ref: com.google.gson.JsonObject
        // type-ref: com.google.gson.JsonObject
        // field-ref: com.vungle.warren.log.LogEntry->message:java.lang.String
        // field-ref: com.vungle.warren.log.LogEntry->level:java.lang.String
        // field-ref: com.vungle.warren.log.LogEntry->context:java.lang.String
        // field-ref: com.vungle.warren.log.LogEntry->eventID:java.lang.String
        // field-ref: com.vungle.warren.log.LogEntry->userAgent:java.lang.String
        // field-ref: com.vungle.warren.log.LogEntry->bundleID:java.lang.String
        // field-ref: com.vungle.warren.log.LogEntry->timeZone:java.lang.String
        // field-ref: com.vungle.warren.log.LogEntry->creationDate:java.lang.String
        // field-ref: com.vungle.warren.log.LogEntry->customData:java.lang.String
        // field-ref: com.vungle.warren.log.LogEntry->exClass:java.lang.String
        // field-ref: com.vungle.warren.log.LogEntry->threadId:java.lang.String
        // invoke: com.google.gson.JsonObject.<init>():void
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.String):void
        // invoke: com.google.gson.JsonObject.<init>():void
        // invoke: com.google.gson.JsonObject.add(java.lang.String, com.google.gson.JsonElement):void
        // invoke: com.vungle.warren.log.LogEntry.addMetadataProperty(com.google.gson.JsonObject, java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.log.LogEntry.addMetadataProperty(com.google.gson.JsonObject, java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.log.LogEntry.addMetadataProperty(com.google.gson.JsonObject, java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.log.LogEntry.addMetadataProperty(com.google.gson.JsonObject, java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.log.LogEntry.addMetadataProperty(com.google.gson.JsonObject, java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.log.LogEntry.addMetadataProperty(com.google.gson.JsonObject, java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.log.LogEntry.addMetadataProperty(com.google.gson.JsonObject, java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.log.LogEntry.addMetadataProperty(com.google.gson.JsonObject, java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.log.LogEntry.addMetadataProperty(com.google.gson.JsonObject, java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.log.LogEntry.addMetadataProperty(com.google.gson.JsonObject, java.lang.String, java.lang.String):void
        // invoke: com.google.gson.JsonObject.toString():java.lang.String
    }
}
