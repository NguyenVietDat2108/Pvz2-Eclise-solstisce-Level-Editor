package com.vungle.warren;
// SourceFile: VisionController.java from classes2.dex
class VisionController {
    static final java.lang.String ADVERTISER_DETAILS;
    static final java.lang.String AGGREGATE;
    static final java.lang.String CAMPAIGN_DETAILS;
    static final java.lang.String CREATIVE_DETAILS;
    static final java.lang.String DATA_SCIENCE_CACHE;
    static final java.lang.String FILTER_ID;
    static final java.lang.String LAST_TIME_VIEWED;
    static final java.lang.String LAST_VIEWED_ADVERTISER_ID;
    static final java.lang.String LAST_VIEWED_CAMPAIGN_ID;
    static final java.lang.String LAST_VIEWED_CREATIVE_ID;
    static final java.lang.String TOTAL_VIEW_COUNT;
    static final java.lang.String VIEW_COUNT;
    static final java.lang.String VISION;
    static final java.lang.String VISION_COOKIE;
    static final java.lang.String WINDOW;
    private com.vungle.warren.vision.VisionConfig config;
    private final com.vungle.warren.utility.NetworkProvider networkProvider;
    private final com.vungle.warren.persistence.Repository repository;

    <init>(com.vungle.warren.persistence.Repository, com.vungle.warren.utility.NetworkProvider):void {
        // registers=4, insnsUnits=15, instructions=7, tries=0
        // type-ref: com.vungle.warren.vision.VisionConfig
        // field-ref: com.vungle.warren.VisionController->config:com.vungle.warren.vision.VisionConfig
        // field-ref: com.vungle.warren.VisionController->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.VisionController->networkProvider:com.vungle.warren.utility.NetworkProvider
        // invoke: java.lang.Object.<init>():void
        // invoke: com.vungle.warren.vision.VisionConfig.<init>():void
    }
    private getDataScienceCache():java.lang.String {
        // registers=4, insnsUnits=27, instructions=15, tries=0
        // const-string: "visionCookie"
        // const-string: "data_science_cache"
        // type-ref: com.vungle.warren.model.Cookie
        // type-ref: com.vungle.warren.model.Cookie
        // field-ref: com.vungle.warren.VisionController->repository:com.vungle.warren.persistence.Repository
        // invoke: com.vungle.warren.persistence.Repository.load(java.lang.String, java.lang.Class):com.vungle.warren.persistence.FutureResult
        // invoke: com.vungle.warren.persistence.FutureResult.get():java.lang.Object
        // invoke: com.vungle.warren.model.Cookie.getString(java.lang.String):java.lang.String
    }
    clearData():void {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.vungle.warren.VisionController->repository:com.vungle.warren.persistence.Repository
        // invoke: com.vungle.warren.persistence.Repository.trimVisionData(int):void
    }
    getFilterName(java.lang.String):java.lang.String {
        // registers=4, insnsUnits=82, instructions=35, tries=0
        // const-string: "advertiser_details"
        // const-string: "creative_details"
        // const-string: "campaign_details"
        // const-string: "advertiser"
        // const-string: "creative"
        // const-string: "campaign"
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public getPayload():com.google.gson.JsonObject {
        // registers=23, insnsUnits=378, instructions=193, tries=0
        // const-string: "data_science_cache"
        // const-string: "aggregate"
        // const-string: "window"
        // const-string: "last_viewed_creative_id"
        // const-string: "total_view_count"
        // const-string: "_id"
        // const-string: "view_count"
        // const-string: "last_time_viewed"
        // type-ref: com.google.gson.JsonObject
        // type-ref: com.google.gson.JsonArray
        // type-ref: com.vungle.warren.vision.VisionAggregationInfo
        // type-ref: com.google.gson.JsonObject
        // type-ref: com.google.gson.JsonArray
        // type-ref: java.util.List
        // type-ref: com.vungle.warren.vision.VisionAggregationData
        // type-ref: com.google.gson.JsonObject
        // type-ref: java.lang.StringBuilder
        // field-ref: com.vungle.warren.VisionController->config:com.vungle.warren.vision.VisionConfig
        // field-ref: com.vungle.warren.vision.VisionConfig->viewLimit:com.vungle.warren.vision.VisionConfig$Limits
        // field-ref: com.vungle.warren.VisionController->networkProvider:com.vungle.warren.utility.NetworkProvider
        // field-ref: com.vungle.warren.VisionController->config:com.vungle.warren.vision.VisionConfig
        // field-ref: com.vungle.warren.vision.VisionConfig->viewLimit:com.vungle.warren.vision.VisionConfig$Limits
        // field-ref: com.vungle.warren.vision.VisionConfig$Limits->device:int
        // field-ref: com.vungle.warren.VisionController->config:com.vungle.warren.vision.VisionConfig
        // field-ref: com.vungle.warren.vision.VisionConfig->viewLimit:com.vungle.warren.vision.VisionConfig$Limits
        // field-ref: com.vungle.warren.vision.VisionConfig$Limits->wifi:int
        // field-ref: com.vungle.warren.VisionController->config:com.vungle.warren.vision.VisionConfig
        // field-ref: com.vungle.warren.vision.VisionConfig->viewLimit:com.vungle.warren.vision.VisionConfig$Limits
        // field-ref: com.vungle.warren.vision.VisionConfig$Limits->wifi:int
        // field-ref: com.vungle.warren.VisionController->config:com.vungle.warren.vision.VisionConfig
        // field-ref: com.vungle.warren.vision.VisionConfig->viewLimit:com.vungle.warren.vision.VisionConfig$Limits
        // field-ref: com.vungle.warren.vision.VisionConfig$Limits->device:int
        // field-ref: com.vungle.warren.VisionController->config:com.vungle.warren.vision.VisionConfig
        // field-ref: com.vungle.warren.vision.VisionConfig->viewLimit:com.vungle.warren.vision.VisionConfig$Limits
        // field-ref: com.vungle.warren.vision.VisionConfig$Limits->mobile:int
        // field-ref: com.vungle.warren.VisionController->config:com.vungle.warren.vision.VisionConfig
        // field-ref: com.vungle.warren.vision.VisionConfig->viewLimit:com.vungle.warren.vision.VisionConfig$Limits
        // field-ref: com.vungle.warren.vision.VisionConfig$Limits->mobile:int
        // field-ref: com.vungle.warren.VisionController->config:com.vungle.warren.vision.VisionConfig
        // field-ref: com.vungle.warren.vision.VisionConfig->viewLimit:com.vungle.warren.vision.VisionConfig$Limits
        // field-ref: com.vungle.warren.vision.VisionConfig$Limits->device:int
        // field-ref: com.vungle.warren.VisionController->config:com.vungle.warren.vision.VisionConfig
        // field-ref: com.vungle.warren.vision.VisionConfig->aggregationTimeWindows:int[]
        // field-ref: com.vungle.warren.VisionController->config:com.vungle.warren.vision.VisionConfig
        // field-ref: com.vungle.warren.vision.VisionConfig->aggregationTimeWindows:int[]
        // field-ref: java.util.concurrent.TimeUnit->DAYS:java.util.concurrent.TimeUnit
        // field-ref: com.vungle.warren.VisionController->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.vision.VisionAggregationInfo->lastCreative:java.lang.String
        // field-ref: com.vungle.warren.vision.VisionAggregationInfo->totalCount:int
        // field-ref: com.vungle.warren.VisionController->config:com.vungle.warren.vision.VisionConfig
        // field-ref: com.vungle.warren.vision.VisionConfig->aggregationFilters:java.lang.String[]
        // field-ref: com.vungle.warren.VisionController->config:com.vungle.warren.vision.VisionConfig
        // field-ref: com.vungle.warren.vision.VisionConfig->aggregationFilters:java.lang.String[]
        // field-ref: com.vungle.warren.VisionController->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.vision.VisionAggregationData->id:java.lang.String
        // field-ref: com.vungle.warren.vision.VisionAggregationData->viewCount:int
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // field-ref: com.vungle.warren.vision.VisionAggregationData->lastTimeStamp:long
        // invoke: com.google.gson.JsonObject.<init>():void
        // invoke: com.vungle.warren.VisionController.getDataScienceCache():java.lang.String
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.utility.NetworkProvider.getCurrentNetworkType():int
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: com.google.gson.JsonArray.<init>():void
        // invoke: com.google.gson.JsonObject.add(java.lang.String, com.google.gson.JsonElement):void
        // invoke: java.util.concurrent.TimeUnit.toMillis(long):long
        // invoke: com.vungle.warren.persistence.Repository.getVisionAggregationInfo(long):com.vungle.warren.persistence.FutureResult
        // invoke: com.vungle.warren.persistence.FutureResult.get():java.lang.Object
        // invoke: com.google.gson.JsonObject.<init>():void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.Number):void
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.String):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.Number):void
        // invoke: com.google.gson.JsonArray.<init>():void
        // invoke: com.google.gson.JsonObject.add(java.lang.String, com.google.gson.JsonElement):void
        // invoke: com.vungle.warren.VisionController.getFilterName(java.lang.String):java.lang.String
        // invoke: com.vungle.warren.persistence.Repository.getVisionAggregationData(long, int, java.lang.String):com.vungle.warren.persistence.FutureResult
        // invoke: com.vungle.warren.persistence.FutureResult.get():java.lang.Object
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.gson.JsonObject.<init>():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.String):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.Number):void
        // invoke: java.util.concurrent.TimeUnit.toSeconds(long):long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.Number):void
        // invoke: com.google.gson.JsonArray.add(com.google.gson.JsonElement):void
        // invoke: com.google.gson.JsonArray.add(com.google.gson.JsonElement):void
    }
    getVisionConfig():com.vungle.warren.vision.VisionConfig {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.VisionController->config:com.vungle.warren.vision.VisionConfig
    }
    isEnabled():boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // field-ref: com.vungle.warren.VisionController->config:com.vungle.warren.vision.VisionConfig
        // field-ref: com.vungle.warren.vision.VisionConfig->enabled:boolean
    }
    reportData(java.lang.String, java.lang.String, java.lang.String):void {
        // registers=12, insnsUnits=38, instructions=21, tries=0
        // type-ref: com.vungle.warren.model.VisionData
        // field-ref: com.vungle.warren.VisionController->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.VisionController->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.VisionController->config:com.vungle.warren.vision.VisionConfig
        // field-ref: com.vungle.warren.vision.VisionConfig->viewLimit:com.vungle.warren.vision.VisionConfig$Limits
        // field-ref: com.vungle.warren.VisionController->config:com.vungle.warren.vision.VisionConfig
        // field-ref: com.vungle.warren.vision.VisionConfig->viewLimit:com.vungle.warren.vision.VisionConfig$Limits
        // field-ref: com.vungle.warren.vision.VisionConfig$Limits->device:int
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: com.vungle.warren.model.VisionData.<init>(long, java.lang.String, java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.persistence.Repository.save(java.lang.Object):void
        // invoke: com.vungle.warren.persistence.Repository.trimVisionData(int):void
    }
    setConfig(com.vungle.warren.vision.VisionConfig):void {
        // registers=4, insnsUnits=22, instructions=12, tries=0
        // field-ref: com.vungle.warren.VisionController->config:com.vungle.warren.vision.VisionConfig
        // field-ref: com.vungle.warren.vision.VisionConfig->enabled:boolean
        // field-ref: com.vungle.warren.VisionController->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.vision.VisionConfig->viewLimit:com.vungle.warren.vision.VisionConfig$Limits
        // field-ref: com.vungle.warren.vision.VisionConfig->viewLimit:com.vungle.warren.vision.VisionConfig$Limits
        // field-ref: com.vungle.warren.vision.VisionConfig$Limits->device:int
        // invoke: com.vungle.warren.persistence.Repository.trimVisionData(int):void
    }
    setDataScienceCache(java.lang.String):void {
        // registers=4, insnsUnits=20, instructions=9, tries=0
        // const-string: "visionCookie"
        // const-string: "data_science_cache"
        // type-ref: com.vungle.warren.model.Cookie
        // field-ref: com.vungle.warren.VisionController->repository:com.vungle.warren.persistence.Repository
        // invoke: com.vungle.warren.model.Cookie.<init>(java.lang.String):void
        // invoke: com.vungle.warren.model.Cookie.putValue(java.lang.String, java.lang.Object):void
        // invoke: com.vungle.warren.persistence.Repository.save(java.lang.Object):void
    }
}
