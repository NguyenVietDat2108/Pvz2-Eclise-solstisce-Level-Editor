package com.vungle.warren.persistence;
// SourceFile: Repository.java from classes2.dex
class Repository$6 implements java.util.concurrent.Callable {
    final com.vungle.warren.persistence.Repository this$0;
    final java.lang.String val$eventId;
    final java.lang.String val$placementId;

    <init>(com.vungle.warren.persistence.Repository, java.lang.String, java.lang.String):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.vungle.warren.persistence.Repository$6->this$0:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.persistence.Repository$6->val$placementId:java.lang.String
        // field-ref: com.vungle.warren.persistence.Repository$6->val$eventId:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    public call():com.vungle.warren.model.Advertisement {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.vungle.warren.persistence.Repository$6->this$0:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.persistence.Repository$6->val$placementId:java.lang.String
        // field-ref: com.vungle.warren.persistence.Repository$6->val$eventId:java.lang.String
        // invoke: com.vungle.warren.persistence.Repository.access$300(com.vungle.warren.persistence.Repository, java.lang.String, java.lang.String):com.vungle.warren.model.Advertisement
    }
    public call():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.vungle.warren.persistence.Repository$6.call():com.vungle.warren.model.Advertisement
    }
}
