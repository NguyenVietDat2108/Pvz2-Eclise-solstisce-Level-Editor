package com.vungle.warren.persistence;
// SourceFile: Repository.java from classes2.dex
class Repository$20 implements java.util.concurrent.Callable {
    final com.vungle.warren.persistence.Repository this$0;
    final java.util.List val$placements;

    <init>(com.vungle.warren.persistence.Repository, java.util.List):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.vungle.warren.persistence.Repository$20->this$0:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.persistence.Repository$20->val$placements:java.util.List
        // invoke: java.lang.Object.<init>():void
    }
    public call():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.vungle.warren.persistence.Repository$20.call():java.lang.Void
    }
    public call():java.lang.Void {
        // registers=9, insnsUnits=217, instructions=108, tries=1
        // const-string: "is_valid"
        // const-string: "placement"
        // const-string: "Placements data for "
        // const-string: " is different from disc, deleting old"
        // type-ref: com.vungle.warren.persistence.Repository
        // type-ref: android.content.ContentValues
        // type-ref: com.vungle.warren.persistence.Query
        // type-ref: com.vungle.warren.model.Placement
        // type-ref: com.vungle.warren.model.Placement
        // type-ref: com.vungle.warren.model.Placement
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String
        // type-ref: com.vungle.warren.model.Placement
        // field-ref: com.vungle.warren.persistence.Repository$20->this$0:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.persistence.Repository->dbHelper:com.vungle.warren.persistence.DatabaseHelper
        // field-ref: com.vungle.warren.persistence.Repository$20->val$placements:java.util.List
        // field-ref: com.vungle.warren.persistence.Repository$20->this$0:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.persistence.Repository$20->this$0:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.persistence.Repository$20->this$0:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.persistence.Repository$20->this$0:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.persistence.Repository$20->this$0:com.vungle.warren.persistence.Repository
        // invoke: android.content.ContentValues.<init>():void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Boolean):void
        // invoke: com.vungle.warren.persistence.Query.<init>(java.lang.String):void
        // invoke: com.vungle.warren.persistence.DatabaseHelper.update(com.vungle.warren.persistence.Query, android.content.ContentValues):long
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.vungle.warren.model.Placement.getId():java.lang.String
        // invoke: com.vungle.warren.persistence.Repository.access$000(com.vungle.warren.persistence.Repository, java.lang.String, java.lang.Class):java.lang.Object
        // invoke: com.vungle.warren.model.Placement.isIncentivized():boolean
        // invoke: com.vungle.warren.model.Placement.isIncentivized():boolean
        // invoke: com.vungle.warren.model.Placement.isHeaderBidding():boolean
        // invoke: com.vungle.warren.model.Placement.isHeaderBidding():boolean
        // invoke: com.vungle.warren.persistence.Repository.access$1300():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.vungle.warren.model.Placement.getId():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.model.Placement.getId():java.lang.String
        // invoke: com.vungle.warren.persistence.Repository.access$1400(com.vungle.warren.persistence.Repository, java.lang.String):java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.vungle.warren.persistence.Repository.access$1000(com.vungle.warren.persistence.Repository, java.lang.String):void
        // invoke: com.vungle.warren.model.Placement.getId():java.lang.String
        // invoke: com.vungle.warren.persistence.Repository.access$1500(com.vungle.warren.persistence.Repository, java.lang.Class, java.lang.String):void
        // invoke: com.vungle.warren.model.Placement.getWakeupTime():long
        // invoke: com.vungle.warren.model.Placement.setWakeupTime(long):void
        // invoke: com.vungle.warren.model.Placement.getAdSize():com.vungle.warren.AdConfig$AdSize
        // invoke: com.vungle.warren.model.Placement.setAdSize(com.vungle.warren.AdConfig$AdSize):void
        // invoke: com.vungle.warren.model.Placement.getPlacementAdType():int
        // invoke: com.vungle.warren.model.Placement.setValid(boolean):void
        // invoke: com.vungle.warren.model.Placement.getMaxHbCache():int
        // invoke: com.vungle.warren.model.Placement.setValid(boolean):void
        // invoke: com.vungle.warren.persistence.Repository.access$200(com.vungle.warren.persistence.Repository, java.lang.Object):void
    }
}
