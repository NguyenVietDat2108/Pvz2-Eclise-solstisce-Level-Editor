package com.vungle.warren;
// SourceFile: Vungle.java from classes2.dex
class Vungle$12$1 implements java.lang.Runnable {
    final com.vungle.warren.Vungle$12 this$0;
    final com.vungle.warren.persistence.Repository val$repository;

    <init>(com.vungle.warren.Vungle$12, com.vungle.warren.persistence.Repository):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.vungle.warren.Vungle$12$1->this$0:com.vungle.warren.Vungle$12
        // field-ref: com.vungle.warren.Vungle$12$1->val$repository:com.vungle.warren.persistence.Repository
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=4, insnsUnits=45, instructions=24, tries=1
        // type-ref: com.vungle.warren.model.Advertisement
        // type-ref: java.util.List
        // type-ref: com.vungle.warren.model.Advertisement
        // field-ref: com.vungle.warren.Vungle$12$1->val$repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.Vungle$12$1->val$repository:com.vungle.warren.persistence.Repository
        // invoke: com.vungle.warren.persistence.Repository.loadAll(java.lang.Class):com.vungle.warren.persistence.FutureResult
        // invoke: com.vungle.warren.persistence.FutureResult.get():java.lang.Object
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.vungle.warren.model.Advertisement.getId():java.lang.String
        // invoke: com.vungle.warren.persistence.Repository.deleteAdvertisement(java.lang.String):void
    }
}
