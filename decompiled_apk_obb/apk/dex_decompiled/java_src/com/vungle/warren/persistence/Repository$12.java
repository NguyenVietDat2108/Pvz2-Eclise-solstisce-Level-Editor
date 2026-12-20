package com.vungle.warren.persistence;
// SourceFile: Repository.java from classes2.dex
class Repository$12 implements java.util.concurrent.Callable {
    final com.vungle.warren.persistence.Repository this$0;
    final java.lang.String val$appId;
    final java.lang.String val$placementId;
    final int val$statusFrom;
    final int val$statusTo;

    <init>(com.vungle.warren.persistence.Repository, int, java.lang.String, int, java.lang.String):void {
        // registers=6, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.vungle.warren.persistence.Repository$12->this$0:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.persistence.Repository$12->val$statusTo:int
        // field-ref: com.vungle.warren.persistence.Repository$12->val$placementId:java.lang.String
        // field-ref: com.vungle.warren.persistence.Repository$12->val$statusFrom:int
        // field-ref: com.vungle.warren.persistence.Repository$12->val$appId:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    public call():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.vungle.warren.persistence.Repository$12.call():java.lang.Void
    }
    public call():java.lang.Void {
        // registers=6, insnsUnits=60, instructions=31, tries=0
        // const-string: "status"
        // const-string: "report"
        // const-string: "placementId = ?  AND status = ?  AND appId = ? "
        // type-ref: android.content.ContentValues
        // type-ref: com.vungle.warren.persistence.Query
        // type-ref: java.lang.String[]
        // field-ref: com.vungle.warren.persistence.Repository$12->val$statusTo:int
        // field-ref: com.vungle.warren.persistence.Query->selection:java.lang.String
        // field-ref: com.vungle.warren.persistence.Repository$12->val$placementId:java.lang.String
        // field-ref: com.vungle.warren.persistence.Repository$12->val$statusFrom:int
        // field-ref: com.vungle.warren.persistence.Repository$12->val$appId:java.lang.String
        // field-ref: com.vungle.warren.persistence.Query->args:java.lang.String[]
        // field-ref: com.vungle.warren.persistence.Repository$12->this$0:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.persistence.Repository->dbHelper:com.vungle.warren.persistence.DatabaseHelper
        // invoke: android.content.ContentValues.<init>():void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Integer):void
        // invoke: com.vungle.warren.persistence.Query.<init>(java.lang.String):void
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: com.vungle.warren.persistence.DatabaseHelper.update(com.vungle.warren.persistence.Query, android.content.ContentValues):long
    }
}
