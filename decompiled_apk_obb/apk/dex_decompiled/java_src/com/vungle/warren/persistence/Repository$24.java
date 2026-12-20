package com.vungle.warren.persistence;
// SourceFile: Repository.java from classes2.dex
class Repository$24 implements java.util.concurrent.Callable {
    final com.vungle.warren.persistence.Repository this$0;
    final long val$after;

    <init>(com.vungle.warren.persistence.Repository, long):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.vungle.warren.persistence.Repository$24->this$0:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.persistence.Repository$24->val$after:long
        // invoke: java.lang.Object.<init>():void
    }
    public call():com.vungle.warren.vision.VisionAggregationInfo {
        // registers=5, insnsUnits=99, instructions=50, tries=1
        // const-string: "vision_data"
        // const-string: "timestamp >= ?"
        // const-string: "_id DESC"
        // type-ref: com.vungle.warren.persistence.Query
        // type-ref: java.lang.String[]
        // type-ref: com.vungle.warren.model.VisionData
        // type-ref: com.vungle.warren.model.VisionDataDBAdapter
        // type-ref: android.content.ContentValues
        // type-ref: com.vungle.warren.vision.VisionAggregationInfo
        // field-ref: com.vungle.warren.persistence.Query->selection:java.lang.String
        // field-ref: com.vungle.warren.persistence.Query->orderBy:java.lang.String
        // field-ref: com.vungle.warren.persistence.Repository$24->val$after:long
        // field-ref: com.vungle.warren.persistence.Query->args:java.lang.String[]
        // field-ref: com.vungle.warren.persistence.Repository$24->this$0:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.persistence.Repository->dbHelper:com.vungle.warren.persistence.DatabaseHelper
        // field-ref: com.vungle.warren.persistence.Repository$24->this$0:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.model.VisionData->creative:java.lang.String
        // invoke: com.vungle.warren.persistence.Query.<init>(java.lang.String):void
        // invoke: java.lang.Long.toString(long):java.lang.String
        // invoke: com.vungle.warren.persistence.DatabaseHelper.query(com.vungle.warren.persistence.Query):android.database.Cursor
        // invoke: com.vungle.warren.persistence.Repository.access$400(com.vungle.warren.persistence.Repository):java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: android.database.Cursor.moveToFirst():boolean
        // invoke: android.content.ContentValues.<init>():void
        // invoke: android.database.DatabaseUtils.cursorRowToContentValues(android.database.Cursor, android.content.ContentValues):void
        // invoke: com.vungle.warren.model.VisionDataDBAdapter.fromContentValues(android.content.ContentValues):com.vungle.warren.model.VisionData
        // invoke: android.database.Cursor.getCount():int
        // invoke: com.vungle.warren.vision.VisionAggregationInfo.<init>(int, java.lang.String):void
        // invoke: android.database.Cursor.close():void
        // invoke: android.database.Cursor.close():void
        // invoke: android.database.Cursor.close():void
    }
    public call():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.vungle.warren.persistence.Repository$24.call():com.vungle.warren.vision.VisionAggregationInfo
    }
}
