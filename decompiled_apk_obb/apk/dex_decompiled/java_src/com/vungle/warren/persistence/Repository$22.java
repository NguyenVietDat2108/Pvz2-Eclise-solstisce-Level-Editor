package com.vungle.warren.persistence;
// SourceFile: Repository.java from classes2.dex
class Repository$22 implements java.util.concurrent.Callable {
    final com.vungle.warren.persistence.Repository this$0;
    final com.vungle.warren.model.Advertisement val$advertisement;
    final java.lang.String val$placementId;
    final int val$state;

    <init>(com.vungle.warren.persistence.Repository, int, com.vungle.warren.model.Advertisement, java.lang.String):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.vungle.warren.persistence.Repository$22->this$0:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.persistence.Repository$22->val$state:int
        // field-ref: com.vungle.warren.persistence.Repository$22->val$advertisement:com.vungle.warren.model.Advertisement
        // field-ref: com.vungle.warren.persistence.Repository$22->val$placementId:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    public call():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.vungle.warren.persistence.Repository$22.call():java.lang.Void
    }
    public call():java.lang.Void {
        // registers=4, insnsUnits=118, instructions=57, tries=0
        // const-string: "Setting "
        // const-string: " for adv "
        // const-string: " and pl "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.vungle.warren.persistence.Repository$22->val$state:int
        // field-ref: com.vungle.warren.persistence.Repository$22->val$advertisement:com.vungle.warren.model.Advertisement
        // field-ref: com.vungle.warren.persistence.Repository$22->val$placementId:java.lang.String
        // field-ref: com.vungle.warren.persistence.Repository$22->val$advertisement:com.vungle.warren.model.Advertisement
        // field-ref: com.vungle.warren.persistence.Repository$22->val$state:int
        // field-ref: com.vungle.warren.persistence.Repository$22->val$state:int
        // field-ref: com.vungle.warren.persistence.Repository$22->this$0:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.persistence.Repository$22->val$advertisement:com.vungle.warren.model.Advertisement
        // field-ref: com.vungle.warren.persistence.Repository$22->val$advertisement:com.vungle.warren.model.Advertisement
        // field-ref: com.vungle.warren.persistence.Repository$22->this$0:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.persistence.Repository$22->val$advertisement:com.vungle.warren.model.Advertisement
        // field-ref: com.vungle.warren.persistence.Repository$22->val$advertisement:com.vungle.warren.model.Advertisement
        // field-ref: com.vungle.warren.persistence.Repository$22->val$placementId:java.lang.String
        // field-ref: com.vungle.warren.persistence.Repository$22->this$0:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.persistence.Repository$22->val$advertisement:com.vungle.warren.model.Advertisement
        // invoke: com.vungle.warren.persistence.Repository.access$1300():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.vungle.warren.model.Advertisement.getId():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.model.Advertisement.setState(int):void
        // invoke: com.vungle.warren.model.Advertisement.getId():java.lang.String
        // invoke: com.vungle.warren.persistence.Repository.access$1000(com.vungle.warren.persistence.Repository, java.lang.String):void
        // invoke: com.vungle.warren.model.Advertisement.setPlacementId(java.lang.String):void
        // invoke: com.vungle.warren.persistence.Repository.access$200(com.vungle.warren.persistence.Repository, java.lang.Object):void
        // invoke: com.vungle.warren.model.Advertisement.setPlacementId(java.lang.String):void
        // invoke: com.vungle.warren.persistence.Repository.access$200(com.vungle.warren.persistence.Repository, java.lang.Object):void
    }
}
