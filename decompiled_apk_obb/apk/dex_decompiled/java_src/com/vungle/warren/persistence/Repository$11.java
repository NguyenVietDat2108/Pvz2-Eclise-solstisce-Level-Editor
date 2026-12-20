package com.vungle.warren.persistence;
// SourceFile: Repository.java from classes2.dex
class Repository$11 implements java.util.concurrent.Callable {
    final com.vungle.warren.persistence.Repository this$0;

    <init>(com.vungle.warren.persistence.Repository):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.vungle.warren.persistence.Repository$11->this$0:com.vungle.warren.persistence.Repository
        // invoke: java.lang.Object.<init>():void
    }
    public call():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.vungle.warren.persistence.Repository$11.call():java.util.List
    }
    public call():java.util.List {
        // registers=7, insnsUnits=74, instructions=39, tries=1
        // const-string: "report"
        // const-string: "status = ?  OR status = ? "
        // type-ref: com.vungle.warren.persistence.Query
        // type-ref: java.lang.String[]
        // type-ref: com.vungle.warren.model.Report
        // type-ref: com.vungle.warren.model.Report
        // field-ref: com.vungle.warren.persistence.Query->selection:java.lang.String
        // field-ref: com.vungle.warren.persistence.Query->args:java.lang.String[]
        // field-ref: com.vungle.warren.persistence.Repository$11->this$0:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.persistence.Repository->dbHelper:com.vungle.warren.persistence.DatabaseHelper
        // field-ref: com.vungle.warren.persistence.Repository$11->this$0:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.persistence.Repository$11->this$0:com.vungle.warren.persistence.Repository
        // invoke: com.vungle.warren.persistence.Query.<init>(java.lang.String):void
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: com.vungle.warren.persistence.DatabaseHelper.query(com.vungle.warren.persistence.Query):android.database.Cursor
        // invoke: com.vungle.warren.persistence.Repository.access$700(com.vungle.warren.persistence.Repository, java.lang.Class, android.database.Cursor):java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.vungle.warren.model.Report.setStatus(int):void
        // invoke: com.vungle.warren.persistence.Repository.access$200(com.vungle.warren.persistence.Repository, java.lang.Object):void
    }
}
