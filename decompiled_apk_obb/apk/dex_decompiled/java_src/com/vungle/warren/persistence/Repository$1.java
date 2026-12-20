package com.vungle.warren.persistence;
// SourceFile: Repository.java from classes2.dex
class Repository$1 implements java.util.concurrent.Callable {
    final com.vungle.warren.persistence.Repository this$0;

    <init>(com.vungle.warren.persistence.Repository):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.vungle.warren.persistence.Repository$1->this$0:com.vungle.warren.persistence.Repository
        // invoke: java.lang.Object.<init>():void
    }
    public call():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.vungle.warren.persistence.Repository$1.call():java.lang.Void
    }
    public call():java.lang.Void {
        // registers=6, insnsUnits=55, instructions=28, tries=0
        // const-string: "state"
        // const-string: "advertisement"
        // const-string: "state=?"
        // type-ref: android.content.ContentValues
        // type-ref: com.vungle.warren.persistence.Query
        // type-ref: java.lang.String[]
        // field-ref: com.vungle.warren.persistence.Repository$1->this$0:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.persistence.Repository->dbHelper:com.vungle.warren.persistence.DatabaseHelper
        // field-ref: com.vungle.warren.persistence.Query->selection:java.lang.String
        // field-ref: com.vungle.warren.persistence.Query->args:java.lang.String[]
        // field-ref: com.vungle.warren.persistence.Repository$1->this$0:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.persistence.Repository->dbHelper:com.vungle.warren.persistence.DatabaseHelper
        // invoke: com.vungle.warren.persistence.DatabaseHelper.init():void
        // invoke: android.content.ContentValues.<init>():void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Integer):void
        // invoke: com.vungle.warren.persistence.Query.<init>(java.lang.String):void
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: com.vungle.warren.persistence.DatabaseHelper.update(com.vungle.warren.persistence.Query, android.content.ContentValues):long
    }
}
