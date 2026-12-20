package com.vungle.warren.persistence;
// SourceFile: Repository.java from classes2.dex
class Repository$19 implements java.util.concurrent.Callable {
    final com.vungle.warren.persistence.Repository this$0;
    final int val$commaDelimiterBytePadding;
    final int val$maxNumberOfBytes;

    <init>(com.vungle.warren.persistence.Repository, int, int):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.vungle.warren.persistence.Repository$19->this$0:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.persistence.Repository$19->val$maxNumberOfBytes:int
        // field-ref: com.vungle.warren.persistence.Repository$19->val$commaDelimiterBytePadding:int
        // invoke: java.lang.Object.<init>():void
    }
    public call():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.vungle.warren.persistence.Repository$19.call():java.util.List
    }
    public call():java.util.List {
        // registers=10, insnsUnits=129, instructions=73, tries=3
        // const-string: "advertisement"
        // const-string: "bid_token != '' AND ( state = ? OR state = ? ) AND expire_time > ?"
        // const-string: "bid_token"
        // const-string: "bid_token"
        // type-ref: com.vungle.warren.persistence.Query
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // type-ref: java.util.ArrayList
        // field-ref: com.vungle.warren.persistence.Repository$19->this$0:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.persistence.Query->selection:java.lang.String
        // field-ref: com.vungle.warren.persistence.Query->columns:java.lang.String[]
        // field-ref: com.vungle.warren.persistence.Query->args:java.lang.String[]
        // field-ref: com.vungle.warren.persistence.Repository$19->this$0:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.persistence.Repository->dbHelper:com.vungle.warren.persistence.DatabaseHelper
        // field-ref: com.vungle.warren.persistence.Repository$19->val$maxNumberOfBytes:int
        // field-ref: com.vungle.warren.persistence.Repository$19->val$maxNumberOfBytes:int
        // field-ref: com.vungle.warren.persistence.Repository$19->val$commaDelimiterBytePadding:int
        // invoke: com.vungle.warren.persistence.Query.<init>(java.lang.String):void
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.lang.String.valueOf(long):java.lang.String
        // invoke: com.vungle.warren.persistence.DatabaseHelper.query(com.vungle.warren.persistence.Query):android.database.Cursor
        // invoke: java.util.ArrayList.<init>():void
        // invoke: android.database.Cursor.moveToNext():boolean
        // invoke: android.database.Cursor.getColumnIndex(java.lang.String):int
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: java.lang.String.getBytes():byte[]
        // invoke: java.lang.String.getBytes():byte[]
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: android.database.Cursor.close():void
        // invoke: android.database.Cursor.close():void
    }
}
