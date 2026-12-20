package com.vungle.warren.persistence;
// SourceFile: Repository.java from classes2.dex
class Repository$7 implements java.util.concurrent.Callable {
    final com.vungle.warren.persistence.Repository this$0;
    final java.lang.String val$eventId;
    final java.lang.String val$placementId;

    <init>(com.vungle.warren.persistence.Repository, java.lang.String, java.lang.String):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.vungle.warren.persistence.Repository$7->this$0:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.persistence.Repository$7->val$eventId:java.lang.String
        // field-ref: com.vungle.warren.persistence.Repository$7->val$placementId:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    public call():com.vungle.warren.model.Advertisement {
        // registers=9, insnsUnits=141, instructions=70, tries=0
        // const-string: "advertisement"
        // const-string: "placement_id = ? AND "
        // const-string: "(state = ? OR "
        // const-string: "state = ?)"
        // const-string: " AND item_id = ?"
        // type-ref: com.vungle.warren.persistence.Query
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // type-ref: com.vungle.warren.model.Advertisement
        // type-ref: com.vungle.warren.model.AdvertisementDBAdapter
        // type-ref: android.content.ContentValues
        // field-ref: com.vungle.warren.persistence.Repository$7->val$eventId:java.lang.String
        // field-ref: com.vungle.warren.persistence.Repository$7->val$placementId:java.lang.String
        // field-ref: com.vungle.warren.persistence.Repository$7->val$eventId:java.lang.String
        // field-ref: com.vungle.warren.persistence.Repository$7->val$placementId:java.lang.String
        // field-ref: com.vungle.warren.persistence.Query->selection:java.lang.String
        // field-ref: com.vungle.warren.persistence.Query->args:java.lang.String[]
        // field-ref: com.vungle.warren.persistence.Repository$7->this$0:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.persistence.Repository->dbHelper:com.vungle.warren.persistence.DatabaseHelper
        // field-ref: com.vungle.warren.persistence.Repository$7->this$0:com.vungle.warren.persistence.Repository
        // invoke: com.vungle.warren.persistence.Query.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.vungle.warren.persistence.DatabaseHelper.query(com.vungle.warren.persistence.Query):android.database.Cursor
        // invoke: com.vungle.warren.persistence.Repository.access$400(com.vungle.warren.persistence.Repository):java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: android.database.Cursor.moveToNext():boolean
        // invoke: android.content.ContentValues.<init>():void
        // invoke: android.database.DatabaseUtils.cursorRowToContentValues(android.database.Cursor, android.content.ContentValues):void
        // invoke: com.vungle.warren.model.AdvertisementDBAdapter.fromContentValues(android.content.ContentValues):com.vungle.warren.model.Advertisement
        // invoke: android.database.Cursor.close():void
    }
    public call():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.vungle.warren.persistence.Repository$7.call():com.vungle.warren.model.Advertisement
    }
}
