package com.vungle.warren.model;
// SourceFile: Placement.java from classes2.dex
public class Placement {
    public static final int INVALID_INTEGER_VALUE;
    private static final java.lang.String TAG;
    public static final int TYPE_DEFAULT;
    public static final int TYPE_DEPRECTAED_TEMPLATE;
    public static final int TYPE_VUNGLE_BANNER;
    public static final int TYPE_VUNGLE_MREC;
    int adRefreshDuration;
    protected com.vungle.warren.AdConfig$AdSize adSize;
    int autoCachePriority;
    boolean autoCached;
    boolean headerBidding;
    java.lang.String identifier;
    boolean incentivized;
    boolean isValid;
    int maxHbCache;
    int placementAdType;
    protected com.vungle.warren.AdConfig$AdSize recommendedAdSize;
    long wakeupTime;

    <init>():void {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.vungle.warren.model.Placement->placementAdType:int
        // field-ref: com.vungle.warren.AdConfig$AdSize->VUNGLE_DEFAULT:com.vungle.warren.AdConfig$AdSize
        // field-ref: com.vungle.warren.model.Placement->recommendedAdSize:com.vungle.warren.AdConfig$AdSize
        // invoke: java.lang.Object.<init>():void
    }
    public <init>(com.google.gson.JsonObject):void {
        // registers=9, insnsUnits=444, instructions=225, tries=2
        // const-string: "reference_id"
        // const-string: "is_auto_cached"
        // const-string: "cache_priority"
        // const-string: "is_incentivized"
        // const-string: "ad_refresh_duration"
        // const-string: "header_bidding"
        // const-string: "max_hb_cache"
        // const-string: "Can't read int value from JSON: %s"
        // const-string: "Placement"
        // const-string: "supported_template_types"
        // const-string: "banner"
        // const-string: "SupportedTemplatesTypes : "
        // const-string: "PlacementModel"
        // const-string: "flexfeed"
        // const-string: "flexview"
        // const-string: "mrec"
        // const-string: "ad_size"
        // const-string: "banner_short"
        // const-string: "banner_leaderboard"
        // const-string: "Missing placement reference ID, cannot use placement!"
        // type-ref: java.lang.Object[]
        // type-ref: com.google.gson.JsonElement
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.vungle.warren.model.Placement->placementAdType:int
        // field-ref: com.vungle.warren.AdConfig$AdSize->VUNGLE_DEFAULT:com.vungle.warren.AdConfig$AdSize
        // field-ref: com.vungle.warren.model.Placement->recommendedAdSize:com.vungle.warren.AdConfig$AdSize
        // field-ref: com.vungle.warren.model.Placement->identifier:java.lang.String
        // field-ref: com.vungle.warren.model.Placement->autoCached:boolean
        // field-ref: com.vungle.warren.model.Placement->autoCached:boolean
        // field-ref: com.vungle.warren.model.Placement->autoCachePriority:int
        // field-ref: com.vungle.warren.model.Placement->autoCachePriority:int
        // field-ref: com.vungle.warren.model.Placement->autoCachePriority:int
        // field-ref: com.vungle.warren.model.Placement->autoCachePriority:int
        // field-ref: com.vungle.warren.model.Placement->incentivized:boolean
        // field-ref: com.vungle.warren.model.Placement->adRefreshDuration:int
        // field-ref: com.vungle.warren.model.Placement->headerBidding:boolean
        // field-ref: com.vungle.warren.model.Placement->maxHbCache:int
        // field-ref: com.vungle.warren.model.Placement->maxHbCache:int
        // field-ref: com.vungle.warren.model.Placement->maxHbCache:int
        // field-ref: com.vungle.warren.model.Placement->placementAdType:int
        // field-ref: com.vungle.warren.model.Placement->placementAdType:int
        // field-ref: com.vungle.warren.model.Placement->placementAdType:int
        // field-ref: com.vungle.warren.model.Placement->placementAdType:int
        // field-ref: com.vungle.warren.model.Placement->placementAdType:int
        // field-ref: com.vungle.warren.AdConfig$AdSize->VUNGLE_DEFAULT:com.vungle.warren.AdConfig$AdSize
        // field-ref: com.vungle.warren.model.Placement->recommendedAdSize:com.vungle.warren.AdConfig$AdSize
        // field-ref: com.vungle.warren.AdConfig$AdSize->BANNER_SHORT:com.vungle.warren.AdConfig$AdSize
        // field-ref: com.vungle.warren.model.Placement->recommendedAdSize:com.vungle.warren.AdConfig$AdSize
        // field-ref: com.vungle.warren.AdConfig$AdSize->BANNER_LEADERBOARD:com.vungle.warren.AdConfig$AdSize
        // field-ref: com.vungle.warren.model.Placement->recommendedAdSize:com.vungle.warren.AdConfig$AdSize
        // field-ref: com.vungle.warren.AdConfig$AdSize->BANNER:com.vungle.warren.AdConfig$AdSize
        // field-ref: com.vungle.warren.model.Placement->recommendedAdSize:com.vungle.warren.AdConfig$AdSize
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.gson.JsonObject.has(java.lang.String):boolean
        // invoke: com.google.gson.JsonObject.get(java.lang.String):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonElement.getAsString():java.lang.String
        // invoke: com.google.gson.JsonObject.has(java.lang.String):boolean
        // invoke: com.google.gson.JsonObject.get(java.lang.String):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonElement.getAsBoolean():boolean
        // invoke: com.google.gson.JsonObject.has(java.lang.String):boolean
        // invoke: com.google.gson.JsonObject.get(java.lang.String):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonElement.getAsInt():int
        // invoke: com.google.gson.JsonObject.has(java.lang.String):boolean
        // invoke: com.google.gson.JsonObject.get(java.lang.String):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonElement.getAsBoolean():boolean
        // invoke: com.google.gson.JsonObject.has(java.lang.String):boolean
        // invoke: com.google.gson.JsonObject.get(java.lang.String):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonElement.getAsInt():int
        // invoke: com.google.gson.JsonObject.has(java.lang.String):boolean
        // invoke: com.google.gson.JsonObject.get(java.lang.String):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonElement.getAsBoolean():boolean
        // invoke: com.vungle.warren.model.JsonUtil.hasNonNull(com.google.gson.JsonElement, java.lang.String):boolean
        // invoke: com.google.gson.JsonObject.get(java.lang.String):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonElement.getAsInt():int
        // invoke: java.lang.NumberFormatException.getLocalizedMessage():java.lang.String
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.vungle.warren.VungleLogger.error(boolean, java.lang.String, java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.model.JsonUtil.hasNonNull(com.google.gson.JsonElement, java.lang.String):boolean
        // invoke: com.google.gson.JsonObject.getAsJsonArray(java.lang.String):com.google.gson.JsonArray
        // invoke: com.google.gson.JsonArray.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.gson.JsonElement.getAsString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.google.gson.JsonElement.getAsString():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.gson.JsonElement.getAsString():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.gson.JsonElement.getAsString():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.gson.JsonElement.getAsString():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.vungle.warren.model.JsonUtil.hasNonNull(com.google.gson.JsonElement, java.lang.String):boolean
        // invoke: com.vungle.warren.model.Placement.isMultipleHBPEnabled():boolean
        // invoke: com.google.gson.JsonObject.get(java.lang.String):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonElement.getAsString():java.lang.String
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public <init>(java.lang.String):void {
        // registers=4, insnsUnits=19, instructions=10, tries=0
        // field-ref: com.vungle.warren.model.Placement->placementAdType:int
        // field-ref: com.vungle.warren.AdConfig$AdSize->VUNGLE_DEFAULT:com.vungle.warren.AdConfig$AdSize
        // field-ref: com.vungle.warren.model.Placement->recommendedAdSize:com.vungle.warren.AdConfig$AdSize
        // field-ref: com.vungle.warren.model.Placement->identifier:java.lang.String
        // field-ref: com.vungle.warren.model.Placement->autoCached:boolean
        // field-ref: com.vungle.warren.model.Placement->incentivized:boolean
        // field-ref: com.vungle.warren.model.Placement->headerBidding:boolean
        // invoke: java.lang.Object.<init>():void
    }
    public equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=75, instructions=44, tries=0
        // type-ref: com.vungle.warren.model.Placement
        // field-ref: com.vungle.warren.model.Placement->identifier:java.lang.String
        // field-ref: com.vungle.warren.model.Placement->identifier:java.lang.String
        // field-ref: com.vungle.warren.model.Placement->identifier:java.lang.String
        // field-ref: com.vungle.warren.model.Placement->placementAdType:int
        // field-ref: com.vungle.warren.model.Placement->placementAdType:int
        // field-ref: com.vungle.warren.model.Placement->autoCached:boolean
        // field-ref: com.vungle.warren.model.Placement->autoCached:boolean
        // field-ref: com.vungle.warren.model.Placement->incentivized:boolean
        // field-ref: com.vungle.warren.model.Placement->incentivized:boolean
        // field-ref: com.vungle.warren.model.Placement->headerBidding:boolean
        // field-ref: com.vungle.warren.model.Placement->headerBidding:boolean
        // field-ref: com.vungle.warren.model.Placement->isValid:boolean
        // field-ref: com.vungle.warren.model.Placement->isValid:boolean
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public getAdRefreshDuration():int {
        // registers=2, insnsUnits=6, instructions=4, tries=0
        // field-ref: com.vungle.warren.model.Placement->adRefreshDuration:int
    }
    public getAdSize():com.vungle.warren.AdConfig$AdSize {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.vungle.warren.model.Placement->adSize:com.vungle.warren.AdConfig$AdSize
        // field-ref: com.vungle.warren.AdConfig$AdSize->VUNGLE_DEFAULT:com.vungle.warren.AdConfig$AdSize
    }
    public getAutoCachePriority():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.model.Placement->autoCachePriority:int
    }
    public getId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.model.Placement->identifier:java.lang.String
    }
    public getMaxHbCache():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.model.Placement->maxHbCache:int
    }
    public getPlacementAdType():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.model.Placement->placementAdType:int
    }
    public getRecommendedAdSize():com.vungle.warren.AdConfig$AdSize {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.model.Placement->recommendedAdSize:com.vungle.warren.AdConfig$AdSize
    }
    public getWakeupTime():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.model.Placement->wakeupTime:long
    }
    public hashCode():int {
        // registers=3, insnsUnits=36, instructions=22, tries=0
        // field-ref: com.vungle.warren.model.Placement->identifier:java.lang.String
        // field-ref: com.vungle.warren.model.Placement->placementAdType:int
        // field-ref: com.vungle.warren.model.Placement->autoCached:boolean
        // field-ref: com.vungle.warren.model.Placement->incentivized:boolean
        // field-ref: com.vungle.warren.model.Placement->headerBidding:boolean
        // field-ref: com.vungle.warren.model.Placement->isValid:boolean
        // invoke: java.lang.String.hashCode():int
    }
    public isAutoCached():boolean {
        // registers=2, insnsUnits=13, instructions=8, tries=0
        // field-ref: com.vungle.warren.model.Placement->adSize:com.vungle.warren.AdConfig$AdSize
        // field-ref: com.vungle.warren.model.Placement->autoCached:boolean
        // invoke: com.vungle.warren.AdConfig$AdSize.isNonMrecBannerAdSize(com.vungle.warren.AdConfig$AdSize):boolean
    }
    public isHeaderBidding():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.model.Placement->headerBidding:boolean
    }
    public isIncentivized():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.model.Placement->incentivized:boolean
    }
    public isMultipleHBPEnabled():boolean {
        // registers=2, insnsUnits=12, instructions=8, tries=0
        // field-ref: com.vungle.warren.model.Placement->headerBidding:boolean
        // field-ref: com.vungle.warren.model.Placement->maxHbCache:int
    }
    public isSingleHBPEnabled():boolean {
        // registers=3, insnsUnits=12, instructions=8, tries=0
        // field-ref: com.vungle.warren.model.Placement->headerBidding:boolean
        // field-ref: com.vungle.warren.model.Placement->maxHbCache:int
    }
    public isValid():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.model.Placement->isValid:boolean
    }
    public setAdSize(com.vungle.warren.AdConfig$AdSize):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.model.Placement->adSize:com.vungle.warren.AdConfig$AdSize
    }
    public setValid(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.model.Placement->isValid:boolean
    }
    public setWakeupTime(long):void {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.model.Placement->wakeupTime:long
    }
    public snooze(long):void {
        // registers=7, insnsUnits=12, instructions=7, tries=0
        // field-ref: com.vungle.warren.model.Placement->wakeupTime:long
        // invoke: java.lang.System.currentTimeMillis():long
    }
    public toString():java.lang.String {
        // registers=4, insnsUnits=148, instructions=60, tries=0
        // const-string: "Placement{identifier='"
        // const-string: ", autoCached="
        // const-string: ", incentivized="
        // const-string: ", wakeupTime="
        // const-string: ", adRefreshDuration="
        // const-string: ", autoCachePriority="
        // const-string: ", headerBidding="
        // const-string: ", isValid="
        // const-string: ", placementAdType="
        // const-string: ", adSize="
        // const-string: ", maxHbCache="
        // const-string: ", recommendedAdSize="
        // type-ref: java.lang.StringBuilder
        // field-ref: com.vungle.warren.model.Placement->identifier:java.lang.String
        // field-ref: com.vungle.warren.model.Placement->autoCached:boolean
        // field-ref: com.vungle.warren.model.Placement->incentivized:boolean
        // field-ref: com.vungle.warren.model.Placement->wakeupTime:long
        // field-ref: com.vungle.warren.model.Placement->adRefreshDuration:int
        // field-ref: com.vungle.warren.model.Placement->autoCachePriority:int
        // field-ref: com.vungle.warren.model.Placement->headerBidding:boolean
        // field-ref: com.vungle.warren.model.Placement->isValid:boolean
        // field-ref: com.vungle.warren.model.Placement->placementAdType:int
        // field-ref: com.vungle.warren.model.Placement->adSize:com.vungle.warren.AdConfig$AdSize
        // field-ref: com.vungle.warren.model.Placement->maxHbCache:int
        // field-ref: com.vungle.warren.model.Placement->adSize:com.vungle.warren.AdConfig$AdSize
        // field-ref: com.vungle.warren.model.Placement->recommendedAdSize:com.vungle.warren.AdConfig$AdSize
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
