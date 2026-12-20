package com.vungle.warren.log;
// SourceFile: LogSender.java from classes2.dex
class LogSender {
    private static final java.lang.String HEADER_LOG_BATCH_ID;
    private static final java.lang.String HEADER_LOG_DEVICE_ID;
    private static final java.lang.String HEADER_LOG_PAYLOAD;
    private static final java.lang.String PREFS_BATCH_ID_KEY;
    private static final java.lang.String PREFS_DEVICE_ID_KEY;
    private static final java.lang.String TAG;
    private int batchId;
    private final java.lang.String deviceId;
    private final com.vungle.warren.persistence.FilePreferences prefs;
    private final com.vungle.warren.VungleApiClient vungleApiClient;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    <init>(com.vungle.warren.VungleApiClient, com.vungle.warren.persistence.FilePreferences):void {
        // registers=3, insnsUnits=20, instructions=10, tries=0
        // field-ref: com.vungle.warren.log.LogSender->vungleApiClient:com.vungle.warren.VungleApiClient
        // field-ref: com.vungle.warren.log.LogSender->prefs:com.vungle.warren.persistence.FilePreferences
        // field-ref: com.vungle.warren.log.LogSender->deviceId:java.lang.String
        // field-ref: com.vungle.warren.log.LogSender->batchId:int
        // invoke: java.lang.Object.<init>():void
        // invoke: com.vungle.warren.log.LogSender.getDeviceId():java.lang.String
        // invoke: com.vungle.warren.log.LogSender.getBatchId():int
    }
    private getBatchId():int {
        // registers=4, insnsUnits=10, instructions=6, tries=0
        // const-string: "batch_id"
        // field-ref: com.vungle.warren.log.LogSender->prefs:com.vungle.warren.persistence.FilePreferences
        // invoke: com.vungle.warren.persistence.FilePreferences.getInt(java.lang.String, int):int
    }
    private getDeviceId():java.lang.String {
        // registers=4, insnsUnits=35, instructions=17, tries=0
        // const-string: "device_id"
        // const-string: ""
        // field-ref: com.vungle.warren.log.LogSender->prefs:com.vungle.warren.persistence.FilePreferences
        // field-ref: com.vungle.warren.log.LogSender->prefs:com.vungle.warren.persistence.FilePreferences
        // field-ref: com.vungle.warren.log.LogSender->prefs:com.vungle.warren.persistence.FilePreferences
        // invoke: com.vungle.warren.persistence.FilePreferences.getString(java.lang.String, java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.util.UUID.randomUUID():java.util.UUID
        // invoke: java.util.UUID.toString():java.lang.String
        // invoke: com.vungle.warren.persistence.FilePreferences.put(java.lang.String, java.lang.String):com.vungle.warren.persistence.FilePreferences
        // invoke: com.vungle.warren.persistence.FilePreferences.apply():void
    }
    private getPayload(java.io.File):com.google.gson.JsonArray {
        // registers=6, insnsUnits=60, instructions=32, tries=3
        // const-string: "Invalidate log document file."
        // type-ref: com.google.gson.JsonArray
        // type-ref: java.io.BufferedReader
        // type-ref: java.io.FileReader
        // field-ref: com.vungle.warren.log.LogSender->TAG:java.lang.String
        // invoke: com.google.gson.JsonArray.<init>():void
        // invoke: java.io.FileReader.<init>(java.io.File):void
        // invoke: java.io.BufferedReader.<init>(java.io.Reader):void
        // invoke: java.io.BufferedReader.readLine():java.lang.String
        // invoke: com.google.gson.JsonParser.parseString(java.lang.String):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonElement.getAsJsonObject():com.google.gson.JsonObject
        // invoke: com.google.gson.JsonArray.add(com.google.gson.JsonElement):void
        // invoke: com.vungle.warren.utility.FileUtility.closeQuietly(java.io.Closeable):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.utility.FileUtility.closeQuietly(java.io.Closeable):void
        // invoke: com.vungle.warren.utility.FileUtility.closeQuietly(java.io.Closeable):void
    }
    private saveBatchId():void {
        // registers=4, insnsUnits=15, instructions=7, tries=0
        // const-string: "batch_id"
        // field-ref: com.vungle.warren.log.LogSender->prefs:com.vungle.warren.persistence.FilePreferences
        // field-ref: com.vungle.warren.log.LogSender->batchId:int
        // field-ref: com.vungle.warren.log.LogSender->prefs:com.vungle.warren.persistence.FilePreferences
        // invoke: com.vungle.warren.persistence.FilePreferences.put(java.lang.String, int):com.vungle.warren.persistence.FilePreferences
        // invoke: com.vungle.warren.persistence.FilePreferences.apply():void
    }
    sendLogs(java.io.File[]):void {
        // registers=8, insnsUnits=94, instructions=46, tries=1
        // const-string: "batch_id"
        // const-string: "device_guid"
        // const-string: "payload"
        // const-string: "Failed to generate request payload."
        // type-ref: com.google.gson.JsonObject
        // field-ref: com.vungle.warren.log.LogSender->batchId:int
        // field-ref: com.vungle.warren.log.LogSender->deviceId:java.lang.String
        // field-ref: com.vungle.warren.log.LogSender->vungleApiClient:com.vungle.warren.VungleApiClient
        // field-ref: com.vungle.warren.log.LogSender->TAG:java.lang.String
        // field-ref: com.vungle.warren.log.LogSender->batchId:int
        // field-ref: com.vungle.warren.log.LogSender->batchId:int
        // field-ref: com.vungle.warren.log.LogSender->batchId:int
        // field-ref: com.vungle.warren.log.LogSender->batchId:int
        // invoke: com.google.gson.JsonObject.<init>():void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.Number):void
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.log.LogSender.getPayload(java.io.File):com.google.gson.JsonArray
        // invoke: com.vungle.warren.utility.FileUtility.delete(java.io.File):void
        // invoke: com.google.gson.JsonObject.add(java.lang.String, com.google.gson.JsonElement):void
        // invoke: com.vungle.warren.VungleApiClient.sendLog(com.google.gson.JsonObject):com.vungle.warren.network.Call
        // invoke: com.vungle.warren.network.Call.execute():com.vungle.warren.network.Response
        // invoke: com.vungle.warren.network.Response.isSuccessful():boolean
        // invoke: com.vungle.warren.utility.FileUtility.delete(java.io.File):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.log.LogSender.saveBatchId():void
    }
}
