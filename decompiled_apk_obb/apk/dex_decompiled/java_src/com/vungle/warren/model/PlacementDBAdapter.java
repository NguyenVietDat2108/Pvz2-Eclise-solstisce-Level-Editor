package com.vungle.warren.model;
// SourceFile: PlacementDBAdapter.java from classes2.dex
public class PlacementDBAdapter implements com.vungle.warren.persistence.DBAdapter {
    public static final java.lang.String CREATE_PLACEMENT_TABLE_QUERY;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public fromContentValues(android.content.ContentValues):com.vungle.warren.model.Placement {
        // registers=5, insnsUnits=130, instructions=65, tries=0
        // const-string: "item_id"
        // const-string: "wakeup_time"
        // const-string: "incentivized"
        // const-string: "header_bidding"
        // const-string: "auto_cached"
        // const-string: "is_valid"
        // const-string: "refresh_duration"
        // const-string: "supported_template_types"
        // const-string: "ad_size"
        // const-string: "autocache_priority"
        // const-string: "max_hb_cache"
        // const-string: "recommended_ad_size"
        // type-ref: com.vungle.warren.model.Placement
        // field-ref: com.vungle.warren.model.Placement->identifier:java.lang.String
        // field-ref: com.vungle.warren.model.Placement->wakeupTime:long
        // field-ref: com.vungle.warren.model.Placement->incentivized:boolean
        // field-ref: com.vungle.warren.model.Placement->headerBidding:boolean
        // field-ref: com.vungle.warren.model.Placement->autoCached:boolean
        // field-ref: com.vungle.warren.model.Placement->isValid:boolean
        // field-ref: com.vungle.warren.model.Placement->adRefreshDuration:int
        // field-ref: com.vungle.warren.model.Placement->placementAdType:int
        // field-ref: com.vungle.warren.model.Placement->adSize:com.vungle.warren.AdConfig$AdSize
        // field-ref: com.vungle.warren.model.Placement->autoCachePriority:int
        // field-ref: com.vungle.warren.model.Placement->maxHbCache:int
        // field-ref: com.vungle.warren.model.Placement->recommendedAdSize:com.vungle.warren.AdConfig$AdSize
        // invoke: com.vungle.warren.model.Placement.<init>():void
        // invoke: android.content.ContentValues.getAsString(java.lang.String):java.lang.String
        // invoke: android.content.ContentValues.getAsLong(java.lang.String):java.lang.Long
        // invoke: java.lang.Long.longValue():long
        // invoke: com.vungle.warren.persistence.ContentValuesUtil.getBoolean(android.content.ContentValues, java.lang.String):boolean
        // invoke: com.vungle.warren.persistence.ContentValuesUtil.getBoolean(android.content.ContentValues, java.lang.String):boolean
        // invoke: com.vungle.warren.persistence.ContentValuesUtil.getBoolean(android.content.ContentValues, java.lang.String):boolean
        // invoke: com.vungle.warren.persistence.ContentValuesUtil.getBoolean(android.content.ContentValues, java.lang.String):boolean
        // invoke: android.content.ContentValues.getAsInteger(java.lang.String):java.lang.Integer
        // invoke: java.lang.Integer.intValue():int
        // invoke: android.content.ContentValues.getAsInteger(java.lang.String):java.lang.Integer
        // invoke: java.lang.Integer.intValue():int
        // invoke: android.content.ContentValues.getAsString(java.lang.String):java.lang.String
        // invoke: com.vungle.warren.AdConfig$AdSize.fromName(java.lang.String):com.vungle.warren.AdConfig$AdSize
        // invoke: android.content.ContentValues.getAsInteger(java.lang.String):java.lang.Integer
        // invoke: java.lang.Integer.intValue():int
        // invoke: android.content.ContentValues.getAsInteger(java.lang.String):java.lang.Integer
        // invoke: java.lang.Integer.intValue():int
        // invoke: android.content.ContentValues.getAsString(java.lang.String):java.lang.String
        // invoke: com.vungle.warren.AdConfig$AdSize.fromName(java.lang.String):com.vungle.warren.AdConfig$AdSize
    }
    public fromContentValues(android.content.ContentValues):java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.vungle.warren.model.PlacementDBAdapter.fromContentValues(android.content.ContentValues):com.vungle.warren.model.Placement
    }
    public tableName():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "placement"
    }
    public toContentValues(com.vungle.warren.model.Placement):android.content.ContentValues {
        // registers=5, insnsUnits=138, instructions=63, tries=0
        // const-string: "item_id"
        // const-string: "incentivized"
        // const-string: "header_bidding"
        // const-string: "auto_cached"
        // const-string: "wakeup_time"
        // const-string: "is_valid"
        // const-string: "refresh_duration"
        // const-string: "supported_template_types"
        // const-string: "ad_size"
        // const-string: "autocache_priority"
        // const-string: "max_hb_cache"
        // const-string: "recommended_ad_size"
        // type-ref: android.content.ContentValues
        // field-ref: com.vungle.warren.model.Placement->identifier:java.lang.String
        // field-ref: com.vungle.warren.model.Placement->incentivized:boolean
        // field-ref: com.vungle.warren.model.Placement->headerBidding:boolean
        // field-ref: com.vungle.warren.model.Placement->autoCached:boolean
        // field-ref: com.vungle.warren.model.Placement->wakeupTime:long
        // field-ref: com.vungle.warren.model.Placement->isValid:boolean
        // field-ref: com.vungle.warren.model.Placement->adRefreshDuration:int
        // field-ref: com.vungle.warren.model.Placement->placementAdType:int
        // field-ref: com.vungle.warren.model.Placement->autoCachePriority:int
        // field-ref: com.vungle.warren.model.Placement->maxHbCache:int
        // invoke: android.content.ContentValues.<init>():void
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Boolean):void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Boolean):void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Boolean):void
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Long):void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Boolean):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Integer):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Integer):void
        // invoke: com.vungle.warren.model.Placement.getAdSize():com.vungle.warren.AdConfig$AdSize
        // invoke: com.vungle.warren.AdConfig$AdSize.getName():java.lang.String
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Integer):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Integer):void
        // invoke: com.vungle.warren.model.Placement.getRecommendedAdSize():com.vungle.warren.AdConfig$AdSize
        // invoke: com.vungle.warren.AdConfig$AdSize.getName():java.lang.String
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
    }
    public toContentValues(java.lang.Object):android.content.ContentValues {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: com.vungle.warren.model.Placement
        // invoke: com.vungle.warren.model.PlacementDBAdapter.toContentValues(com.vungle.warren.model.Placement):android.content.ContentValues
    }
}
