package com.vungle.warren.persistence;
// SourceFile: Repository.java from classes2.dex
class Repository$3 implements java.lang.Runnable {
    final com.vungle.warren.persistence.Repository this$0;
    final java.lang.Class val$clazz;
    final java.lang.String val$id;
    final com.vungle.warren.persistence.Repository$LoadCallback val$loadCallback;

    <init>(com.vungle.warren.persistence.Repository, java.lang.String, java.lang.Class, com.vungle.warren.persistence.Repository$LoadCallback):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.vungle.warren.persistence.Repository$3->this$0:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.persistence.Repository$3->val$id:java.lang.String
        // field-ref: com.vungle.warren.persistence.Repository$3->val$clazz:java.lang.Class
        // field-ref: com.vungle.warren.persistence.Repository$3->val$loadCallback:com.vungle.warren.persistence.Repository$LoadCallback
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=4, insnsUnits=25, instructions=12, tries=0
        // type-ref: com.vungle.warren.persistence.Repository$3$1
        // field-ref: com.vungle.warren.persistence.Repository$3->this$0:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.persistence.Repository$3->val$id:java.lang.String
        // field-ref: com.vungle.warren.persistence.Repository$3->val$clazz:java.lang.Class
        // field-ref: com.vungle.warren.persistence.Repository$3->this$0:com.vungle.warren.persistence.Repository
        // invoke: com.vungle.warren.persistence.Repository.access$000(com.vungle.warren.persistence.Repository, java.lang.String, java.lang.Class):java.lang.Object
        // invoke: com.vungle.warren.persistence.Repository.access$100(com.vungle.warren.persistence.Repository):java.util.concurrent.ExecutorService
        // invoke: com.vungle.warren.persistence.Repository$3$1.<init>(com.vungle.warren.persistence.Repository$3, java.lang.Object):void
        // invoke: java.util.concurrent.ExecutorService.execute(java.lang.Runnable):void
    }
}
