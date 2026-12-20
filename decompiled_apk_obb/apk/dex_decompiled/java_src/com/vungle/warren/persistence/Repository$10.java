package com.vungle.warren.persistence;
// SourceFile: Repository.java from classes2.dex
class Repository$10 implements java.util.concurrent.Callable {
    final com.vungle.warren.persistence.Repository this$0;

    <init>(com.vungle.warren.persistence.Repository):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.vungle.warren.persistence.Repository$10->this$0:com.vungle.warren.persistence.Repository
        // invoke: java.lang.Object.<init>():void
    }
    public call():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.vungle.warren.persistence.Repository$10.call():java.util.List
    }
    public call():java.util.List {
        // registers=5, insnsUnits=36, instructions=19, tries=1
        // type-ref: com.vungle.warren.model.Report
        // type-ref: com.vungle.warren.model.Report
        // field-ref: com.vungle.warren.persistence.Repository$10->this$0:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.persistence.Repository$10->this$0:com.vungle.warren.persistence.Repository
        // invoke: com.vungle.warren.persistence.Repository.access$600(com.vungle.warren.persistence.Repository, java.lang.Class):java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.vungle.warren.model.Report.setStatus(int):void
        // invoke: com.vungle.warren.persistence.Repository.access$200(com.vungle.warren.persistence.Repository, java.lang.Object):void
    }
}
