package com.vungle.warren.persistence;
// SourceFile: Repository.java from classes2.dex
class Repository$5 implements java.lang.Runnable {
    final com.vungle.warren.persistence.Repository this$0;
    final com.vungle.warren.persistence.Repository$SaveCallback val$callback;
    final java.lang.Object val$item;

    <init>(com.vungle.warren.persistence.Repository, java.lang.Object, com.vungle.warren.persistence.Repository$SaveCallback):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.vungle.warren.persistence.Repository$5->this$0:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.persistence.Repository$5->val$item:java.lang.Object
        // field-ref: com.vungle.warren.persistence.Repository$5->val$callback:com.vungle.warren.persistence.Repository$SaveCallback
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=4, insnsUnits=46, instructions=22, tries=1
        // type-ref: com.vungle.warren.persistence.Repository$5$2
        // type-ref: com.vungle.warren.persistence.Repository$5$1
        // field-ref: com.vungle.warren.persistence.Repository$5->this$0:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.persistence.Repository$5->val$item:java.lang.Object
        // field-ref: com.vungle.warren.persistence.Repository$5->val$callback:com.vungle.warren.persistence.Repository$SaveCallback
        // field-ref: com.vungle.warren.persistence.Repository$5->this$0:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.persistence.Repository$5->val$callback:com.vungle.warren.persistence.Repository$SaveCallback
        // field-ref: com.vungle.warren.persistence.Repository$5->this$0:com.vungle.warren.persistence.Repository
        // invoke: com.vungle.warren.persistence.Repository.access$200(com.vungle.warren.persistence.Repository, java.lang.Object):void
        // invoke: com.vungle.warren.persistence.Repository.access$100(com.vungle.warren.persistence.Repository):java.util.concurrent.ExecutorService
        // invoke: com.vungle.warren.persistence.Repository$5$2.<init>(com.vungle.warren.persistence.Repository$5):void
        // invoke: java.util.concurrent.ExecutorService.execute(java.lang.Runnable):void
        // invoke: com.vungle.warren.persistence.Repository.access$100(com.vungle.warren.persistence.Repository):java.util.concurrent.ExecutorService
        // invoke: com.vungle.warren.persistence.Repository$5$1.<init>(com.vungle.warren.persistence.Repository$5, com.vungle.warren.persistence.DatabaseHelper$DBException):void
        // invoke: java.util.concurrent.ExecutorService.execute(java.lang.Runnable):void
    }
}
