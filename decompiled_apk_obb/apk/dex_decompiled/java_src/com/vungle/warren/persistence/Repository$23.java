package com.vungle.warren.persistence;
// SourceFile: Repository.java from classes2.dex
class Repository$23 implements java.util.concurrent.Callable {
    final com.vungle.warren.persistence.Repository this$0;
    final int val$size;

    <init>(com.vungle.warren.persistence.Repository, int):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.vungle.warren.persistence.Repository$23->this$0:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.persistence.Repository$23->val$size:int
        // invoke: java.lang.Object.<init>():void
    }
    public call():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.vungle.warren.persistence.Repository$23.call():java.lang.Void
    }
    public call():java.lang.Void {
        // registers=5, insnsUnits=34, instructions=18, tries=0
        // const-string: "vision_data"
        // const-string: "_id <= ( SELECT MAX( _id ) FROM vision_data ) - ?"
        // type-ref: com.vungle.warren.persistence.Query
        // type-ref: java.lang.String[]
        // field-ref: com.vungle.warren.persistence.Query->selection:java.lang.String
        // field-ref: com.vungle.warren.persistence.Repository$23->val$size:int
        // field-ref: com.vungle.warren.persistence.Query->args:java.lang.String[]
        // field-ref: com.vungle.warren.persistence.Repository$23->this$0:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.persistence.Repository->dbHelper:com.vungle.warren.persistence.DatabaseHelper
        // invoke: com.vungle.warren.persistence.Query.<init>(java.lang.String):void
        // invoke: java.lang.Integer.toString(int):java.lang.String
        // invoke: com.vungle.warren.persistence.DatabaseHelper.delete(com.vungle.warren.persistence.Query):void
    }
}
