package com.vungle.warren.model;
// SourceFile: VisionDataDBAdapter.java from classes2.dex
public class VisionDataDBAdapter implements com.vungle.warren.persistence.DBAdapter {
    public static final java.lang.String CREATE_VISION_TABLE_QUERY;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public fromContentValues(android.content.ContentValues):com.vungle.warren.model.VisionData {
        // registers=9, insnsUnits=35, instructions=18, tries=0
        // const-string: "timestamp"
        // const-string: "creative"
        // const-string: "campaign"
        // const-string: "advertiser"
        // type-ref: com.vungle.warren.model.VisionData
        // invoke: android.content.ContentValues.getAsLong(java.lang.String):java.lang.Long
        // invoke: java.lang.Long.longValue():long
        // invoke: android.content.ContentValues.getAsString(java.lang.String):java.lang.String
        // invoke: android.content.ContentValues.getAsString(java.lang.String):java.lang.String
        // invoke: android.content.ContentValues.getAsString(java.lang.String):java.lang.String
        // invoke: com.vungle.warren.model.VisionData.<init>(long, java.lang.String, java.lang.String, java.lang.String):void
    }
    public fromContentValues(android.content.ContentValues):java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.vungle.warren.model.VisionDataDBAdapter.fromContentValues(android.content.ContentValues):com.vungle.warren.model.VisionData
    }
    public tableName():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "vision_data"
    }
    public toContentValues(com.vungle.warren.model.VisionData):android.content.ContentValues {
        // registers=5, insnsUnits=38, instructions=17, tries=0
        // const-string: "timestamp"
        // const-string: "creative"
        // const-string: "campaign"
        // const-string: "advertiser"
        // type-ref: android.content.ContentValues
        // field-ref: com.vungle.warren.model.VisionData->timestamp:long
        // field-ref: com.vungle.warren.model.VisionData->creative:java.lang.String
        // field-ref: com.vungle.warren.model.VisionData->campaign:java.lang.String
        // field-ref: com.vungle.warren.model.VisionData->advertiser:java.lang.String
        // invoke: android.content.ContentValues.<init>():void
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Long):void
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
    }
    public toContentValues(java.lang.Object):android.content.ContentValues {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: com.vungle.warren.model.VisionData
        // invoke: com.vungle.warren.model.VisionDataDBAdapter.toContentValues(com.vungle.warren.model.VisionData):android.content.ContentValues
    }
}
