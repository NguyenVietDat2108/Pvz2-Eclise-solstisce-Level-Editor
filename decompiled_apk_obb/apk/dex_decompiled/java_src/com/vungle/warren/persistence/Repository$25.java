package com.vungle.warren.persistence;
// SourceFile: Repository.java from classes2.dex
class Repository$25 implements java.util.concurrent.Callable {
    final com.vungle.warren.persistence.Repository this$0;
    final long val$after;
    final java.lang.String val$filter;
    final int val$limit;

    <init>(com.vungle.warren.persistence.Repository, java.lang.String, int, long):void {
        // registers=6, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.vungle.warren.persistence.Repository$25->this$0:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.persistence.Repository$25->val$filter:java.lang.String
        // field-ref: com.vungle.warren.persistence.Repository$25->val$limit:int
        // field-ref: com.vungle.warren.persistence.Repository$25->val$after:long
        // invoke: java.lang.Object.<init>():void
    }
    public call():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.vungle.warren.persistence.Repository$25.call():java.util.List
    }
    public call():java.util.List {
        // registers=9, insnsUnits=164, instructions=83, tries=1
        // const-string: "advertiser"
        // const-string: "campaign"
        // const-string: "creative"
        // const-string: "vision_data"
        // const-string: "COUNT ( * ) as viewCount"
        // const-string: "MAX ( timestamp ) as lastTimeStamp"
        // const-string: "timestamp >= ?"
        // const-string: "_id DESC"
        // const-string: "viewCount"
        // const-string: "lastTimeStamp"
        // type-ref: java.util.ArrayList
        // type-ref: com.vungle.warren.persistence.Query
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // type-ref: android.content.ContentValues
        // type-ref: com.vungle.warren.vision.VisionAggregationData
        // field-ref: com.vungle.warren.persistence.Repository$25->val$filter:java.lang.String
        // field-ref: com.vungle.warren.persistence.Repository$25->val$filter:java.lang.String
        // field-ref: com.vungle.warren.persistence.Repository$25->val$filter:java.lang.String
        // field-ref: com.vungle.warren.persistence.Repository$25->val$filter:java.lang.String
        // field-ref: com.vungle.warren.persistence.Query->columns:java.lang.String[]
        // field-ref: com.vungle.warren.persistence.Query->selection:java.lang.String
        // field-ref: com.vungle.warren.persistence.Repository$25->val$filter:java.lang.String
        // field-ref: com.vungle.warren.persistence.Query->groupBy:java.lang.String
        // field-ref: com.vungle.warren.persistence.Query->orderBy:java.lang.String
        // field-ref: com.vungle.warren.persistence.Repository$25->val$limit:int
        // field-ref: com.vungle.warren.persistence.Query->limit:java.lang.String
        // field-ref: com.vungle.warren.persistence.Repository$25->val$after:long
        // field-ref: com.vungle.warren.persistence.Query->args:java.lang.String[]
        // field-ref: com.vungle.warren.persistence.Repository$25->this$0:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.persistence.Repository->dbHelper:com.vungle.warren.persistence.DatabaseHelper
        // field-ref: com.vungle.warren.persistence.Repository$25->val$filter:java.lang.String
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.vungle.warren.persistence.Query.<init>(java.lang.String):void
        // invoke: java.lang.Integer.toString(int):java.lang.String
        // invoke: java.lang.Long.toString(long):java.lang.String
        // invoke: com.vungle.warren.persistence.DatabaseHelper.query(com.vungle.warren.persistence.Query):android.database.Cursor
        // invoke: android.database.Cursor.moveToNext():boolean
        // invoke: android.content.ContentValues.<init>():void
        // invoke: android.database.DatabaseUtils.cursorRowToContentValues(android.database.Cursor, android.content.ContentValues):void
        // invoke: android.content.ContentValues.getAsString(java.lang.String):java.lang.String
        // invoke: android.content.ContentValues.getAsInteger(java.lang.String):java.lang.Integer
        // invoke: java.lang.Integer.intValue():int
        // invoke: android.content.ContentValues.getAsLong(java.lang.String):java.lang.Long
        // invoke: java.lang.Long.longValue():long
        // invoke: com.vungle.warren.vision.VisionAggregationData.<init>(java.lang.String, int, long):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: android.database.Cursor.close():void
        // invoke: android.database.Cursor.close():void
    }
}
