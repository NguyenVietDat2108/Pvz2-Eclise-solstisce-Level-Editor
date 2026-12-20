package com.vungle.warren.model;
// SourceFile: Advertisement.java from classes2.dex
public class Advertisement implements java.lang.Comparable {
    public static final int DONE;
    private static final java.lang.String[] EMPTY_STRING_ARRAY;
    public static final int ERROR;
    private static final java.lang.String FILE_SCHEME;
    static final java.lang.String INCENTIVIZED_BODY_TEXT;
    static final java.lang.String INCENTIVIZED_CLOSE_TEXT;
    static final java.lang.String INCENTIVIZED_CONTINUE_TEXT;
    static final java.lang.String INCENTIVIZED_TITLE_TEXT;
    public static final int INVALID;
    public static final java.lang.String KEY_POSTROLL;
    public static final java.lang.String KEY_TEMPLATE;
    public static final java.lang.String KEY_VIDEO;
    public static final int LANDSCAPE;
    private static final java.lang.String MRAID_ARGS;
    public static final int NEW;
    public static final int PORTRAIT;
    public static final int READY;
    static final java.lang.String START_MUTED;
    private static final java.util.Collection STATIC_TPAT_EVENTS;
    private static final java.lang.String TAG;
    public static final int TYPE_VUNGLE_LOCAL;
    public static final int TYPE_VUNGLE_MRAID;
    private static final java.lang.String UNKNOWN;
    public static final int VIEWING;
    com.vungle.warren.AdConfig adConfig;
    java.lang.String adMarketId;
    public long adRequestStartTime;
    java.lang.String adToken;
    int adType;
    java.lang.String appID;
    public long assetDownloadDuration;
    public long assetDownloadStartTime;
    public boolean assetsFullyDownloaded;
    java.lang.String bidToken;
    java.util.Map cacheableAssets;
    java.lang.String campaign;
    java.util.List checkpoints;
    int countdown;
    boolean ctaClickArea;
    java.lang.String ctaDestinationUrl;
    boolean ctaOverlayEnabled;
    java.lang.String ctaUrl;
    int delay;
    java.util.Map dynamicEventsAndUrls;
    boolean enableOm;
    long expireTime;
    private com.google.gson.Gson gson;
    java.lang.String identifier;
    java.util.Map incentivizedTextSettings;
    java.lang.String md5;
    java.util.Map mraidFiles;
    java.lang.String omExtraVast;
    java.lang.String placementId;
    java.lang.String postrollBundleUrl;
    boolean requiresNonMarketInstall;
    int retryCount;
    long serverRequestTimestamp;
    int showCloseDelay;
    int showCloseIncentivized;
    int state;
    java.lang.String templateId;
    java.util.Map templateSettings;
    java.lang.String templateType;
    java.lang.String templateUrl;
    long ttDownload;
    int videoHeight;
    java.lang.String videoIdentifier;
    java.lang.String videoUrl;
    int videoWidth;

    static <clinit>():void {
        // registers=6, insnsUnits=28, instructions=15, tries=0
        // const-string: "play_percentage"
        // const-string: "checkpoint.0"
        // const-string: "checkpoint.25"
        // const-string: "checkpoint.50"
        // const-string: "checkpoint.75"
        // const-string: "checkpoint.100"
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // field-ref: com.vungle.warren.model.Advertisement->STATIC_TPAT_EVENTS:java.util.Collection
        // field-ref: com.vungle.warren.model.Advertisement->EMPTY_STRING_ARRAY:java.lang.String[]
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
    }
    <init>():void {
        // registers=2, insnsUnits=47, instructions=22, tries=0
        // type-ref: com.google.gson.Gson
        // type-ref: com.google.gson.internal.LinkedTreeMap
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // field-ref: com.vungle.warren.model.Advertisement->gson:com.google.gson.Gson
        // field-ref: com.vungle.warren.model.Advertisement->dynamicEventsAndUrls:java.util.Map
        // field-ref: com.vungle.warren.model.Advertisement->ctaClickArea:boolean
        // field-ref: com.vungle.warren.model.Advertisement->mraidFiles:java.util.Map
        // field-ref: com.vungle.warren.model.Advertisement->cacheableAssets:java.util.Map
        // field-ref: com.vungle.warren.model.Advertisement->incentivizedTextSettings:java.util.Map
        // field-ref: com.vungle.warren.model.Advertisement->state:int
        // field-ref: com.vungle.warren.model.Advertisement->assetsFullyDownloaded:boolean
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.gson.Gson.<init>():void
        // invoke: com.google.gson.internal.LinkedTreeMap.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.<init>():void
    }
    public <init>(com.google.gson.JsonObject):void {
        // registers=15, insnsUnits=1427, instructions=728, tries=0
        // const-string: "ad_markup"
        // const-string: "adType"
        // const-string: "vungle_local"
        // const-string: "url"
        // const-string: ""
        // const-string: "vungle_mraid"
        // const-string: "templateSettings"
        // const-string: "normal_replacements"
        // const-string: "cacheable_replacements"
        // const-string: "extension"
        // const-string: "MAIN_VIDEO"
        // const-string: "templateId"
        // const-string: "template_type"
        // const-string: "templateURL"
        // const-string: "Template URL missing!"
        // const-string: "Template Type missing!"
        // const-string: "Missing templateID!"
        // const-string: "Missing template adConfig!"
        // const-string: "Unknown Ad Type "
        // const-string: "! Please add this ad type"
        // const-string: "postBundle"
        // const-string: "id"
        // const-string: "campaign"
        // const-string: "app_id"
        // const-string: "expiry"
        // const-string: "tpat"
        // const-string: "checkpoint.%d"
        // const-string: "Unknown Ad Type!"
        // const-string: "play_percentage"
        // const-string: "play_percentage"
        // const-string: "moat"
        // const-string: "null"
        // const-string: "delay"
        // const-string: "delay"
        // const-string: "showClose"
        // const-string: "showClose"
        // const-string: "showCloseIncentivized"
        // const-string: "showCloseIncentivized"
        // const-string: "countdown"
        // const-string: "countdown"
        // const-string: "videoWidth"
        // const-string: "videoWidth"
        // const-string: "videoHeight"
        // const-string: "videoHeight"
        // const-string: "md5"
        // const-string: "md5"
        // const-string: "cta_overlay"
        // const-string: "cta_overlay"
        // const-string: "enabled"
        // const-string: "enabled"
        // const-string: "click_area"
        // const-string: "callToActionDest"
        // const-string: "callToActionDest"
        // const-string: "callToActionUrl"
        // const-string: "callToActionUrl"
        // const-string: "retryCount"
        // const-string: "retryCount"
        // const-string: "ad_token"
        // const-string: "ad_token"
        // const-string: "video_object_id"
        // const-string: "video_object_id"
        // const-string: "requires_sideloading"
        // const-string: "requires_sideloading"
        // const-string: "ad_market_id"
        // const-string: "ad_market_id"
        // const-string: "bid_token"
        // const-string: "bid_token"
        // const-string: "timestamp"
        // const-string: "timestamp"
        // const-string: "viewability"
        // const-string: "om"
        // const-string: "is_enabled"
        // const-string: "extra_vast"
        // const-string: "AdToken missing!"
        // const-string: "Missing video height!"
        // const-string: "Missing video width!"
        // const-string: "Missing app Id, cannot process advertisement!"
        // const-string: "Missing campaign information, cannot process advertisement!"
        // const-string: "Missing identifier, cannot process advertisement!"
        // const-string: "Advertisement did not contain an adType!"
        // const-string: "JSON does not contain ad markup!"
        // type-ref: com.google.gson.Gson
        // type-ref: com.google.gson.internal.LinkedTreeMap
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.CharSequence
        // type-ref: com.google.gson.JsonElement
        // type-ref: com.google.gson.JsonElement
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.CharSequence
        // type-ref: com.google.gson.JsonElement
        // type-ref: com.google.gson.JsonElement
        // type-ref: com.google.gson.JsonElement
        // type-ref: com.google.gson.JsonElement
        // type-ref: android.util.Pair
        // type-ref: java.lang.String
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.util.HashMap
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.Object[]
        // type-ref: com.vungle.warren.model.Advertisement$Checkpoint
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: com.vungle.warren.model.Advertisement$Checkpoint
        // type-ref: java.util.TreeSet
        // type-ref: java.lang.String
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: com.vungle.warren.AdConfig
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.vungle.warren.model.Advertisement->gson:com.google.gson.Gson
        // field-ref: com.vungle.warren.model.Advertisement->dynamicEventsAndUrls:java.util.Map
        // field-ref: com.vungle.warren.model.Advertisement->ctaClickArea:boolean
        // field-ref: com.vungle.warren.model.Advertisement->mraidFiles:java.util.Map
        // field-ref: com.vungle.warren.model.Advertisement->cacheableAssets:java.util.Map
        // field-ref: com.vungle.warren.model.Advertisement->incentivizedTextSettings:java.util.Map
        // field-ref: com.vungle.warren.model.Advertisement->state:int
        // field-ref: com.vungle.warren.model.Advertisement->assetsFullyDownloaded:boolean
        // field-ref: com.vungle.warren.model.Advertisement->adType:int
        // field-ref: com.vungle.warren.model.Advertisement->postrollBundleUrl:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->templateSettings:java.util.Map
        // field-ref: com.vungle.warren.model.Advertisement->templateSettings:java.util.Map
        // field-ref: com.vungle.warren.model.Advertisement->cacheableAssets:java.util.Map
        // field-ref: com.vungle.warren.model.Advertisement->templateId:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->templateType:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->templateUrl:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->adType:int
        // field-ref: com.vungle.warren.model.Advertisement->postrollBundleUrl:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->templateSettings:java.util.Map
        // field-ref: com.vungle.warren.model.Advertisement->templateUrl:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->templateId:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->templateType:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->videoUrl:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->videoUrl:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->identifier:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->campaign:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->appID:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->expireTime:long
        // field-ref: com.vungle.warren.model.Advertisement->expireTime:long
        // field-ref: com.vungle.warren.model.Advertisement->expireTime:long
        // field-ref: com.vungle.warren.model.Advertisement->checkpoints:java.util.List
        // field-ref: com.vungle.warren.model.Advertisement->adType:int
        // field-ref: java.util.Locale->ENGLISH:java.util.Locale
        // field-ref: com.vungle.warren.model.Advertisement->checkpoints:java.util.List
        // field-ref: com.vungle.warren.model.Advertisement->checkpoints:java.util.List
        // field-ref: com.vungle.warren.model.Advertisement->checkpoints:java.util.List
        // field-ref: com.vungle.warren.model.Advertisement->STATIC_TPAT_EVENTS:java.util.Collection
        // field-ref: com.vungle.warren.model.Advertisement->dynamicEventsAndUrls:java.util.Map
        // field-ref: com.vungle.warren.model.Advertisement->checkpoints:java.util.List
        // field-ref: com.vungle.warren.model.Advertisement->delay:int
        // field-ref: com.vungle.warren.model.Advertisement->delay:int
        // field-ref: com.vungle.warren.model.Advertisement->showCloseDelay:int
        // field-ref: com.vungle.warren.model.Advertisement->showCloseDelay:int
        // field-ref: com.vungle.warren.model.Advertisement->showCloseIncentivized:int
        // field-ref: com.vungle.warren.model.Advertisement->showCloseIncentivized:int
        // field-ref: com.vungle.warren.model.Advertisement->countdown:int
        // field-ref: com.vungle.warren.model.Advertisement->countdown:int
        // field-ref: com.vungle.warren.model.Advertisement->videoWidth:int
        // field-ref: com.vungle.warren.model.Advertisement->videoHeight:int
        // field-ref: com.vungle.warren.model.Advertisement->md5:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->md5:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->ctaOverlayEnabled:boolean
        // field-ref: com.vungle.warren.model.Advertisement->ctaOverlayEnabled:boolean
        // field-ref: com.vungle.warren.model.Advertisement->ctaClickArea:boolean
        // field-ref: com.vungle.warren.model.Advertisement->ctaOverlayEnabled:boolean
        // field-ref: com.vungle.warren.model.Advertisement->ctaDestinationUrl:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->ctaUrl:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->retryCount:int
        // field-ref: com.vungle.warren.model.Advertisement->retryCount:int
        // field-ref: com.vungle.warren.model.Advertisement->adToken:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->videoIdentifier:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->videoIdentifier:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->requiresNonMarketInstall:boolean
        // field-ref: com.vungle.warren.model.Advertisement->requiresNonMarketInstall:boolean
        // field-ref: com.vungle.warren.model.Advertisement->adMarketId:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->adMarketId:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->bidToken:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->bidToken:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->serverRequestTimestamp:long
        // field-ref: com.vungle.warren.model.Advertisement->serverRequestTimestamp:long
        // field-ref: com.vungle.warren.model.Advertisement->enableOm:boolean
        // field-ref: com.vungle.warren.model.Advertisement->omExtraVast:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->adConfig:com.vungle.warren.AdConfig
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.gson.Gson.<init>():void
        // invoke: com.google.gson.internal.LinkedTreeMap.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: com.vungle.warren.model.JsonUtil.hasNonNull(com.google.gson.JsonElement, java.lang.String):boolean
        // invoke: com.google.gson.JsonObject.getAsJsonObject(java.lang.String):com.google.gson.JsonObject
        // invoke: com.vungle.warren.model.JsonUtil.hasNonNull(com.google.gson.JsonElement, java.lang.String):boolean
        // invoke: com.google.gson.JsonObject.get(java.lang.String):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonElement.getAsString():java.lang.String
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.vungle.warren.model.JsonUtil.hasNonNull(com.google.gson.JsonElement, java.lang.String):boolean
        // invoke: java.util.HashMap.<init>():void
        // invoke: com.google.gson.JsonObject.getAsJsonObject(java.lang.String):com.google.gson.JsonObject
        // invoke: com.vungle.warren.model.JsonUtil.hasNonNull(com.google.gson.JsonElement, java.lang.String):boolean
        // invoke: com.google.gson.JsonObject.getAsJsonObject(java.lang.String):com.google.gson.JsonObject
        // invoke: com.google.gson.JsonObject.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: com.google.gson.JsonElement.isJsonNull():boolean
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: com.google.gson.JsonElement.getAsString():java.lang.String
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.vungle.warren.model.JsonUtil.hasNonNull(com.google.gson.JsonElement, java.lang.String):boolean
        // invoke: com.google.gson.JsonObject.getAsJsonObject(java.lang.String):com.google.gson.JsonObject
        // invoke: com.google.gson.JsonObject.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: com.vungle.warren.model.JsonUtil.hasNonNull(com.google.gson.JsonElement, java.lang.String):boolean
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: com.vungle.warren.model.JsonUtil.hasNonNull(com.google.gson.JsonElement, java.lang.String):boolean
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: com.google.gson.JsonElement.getAsJsonObject():com.google.gson.JsonObject
        // invoke: com.google.gson.JsonObject.get(java.lang.String):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonElement.getAsString():java.lang.String
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: com.google.gson.JsonElement.getAsJsonObject():com.google.gson.JsonObject
        // invoke: com.google.gson.JsonObject.get(java.lang.String):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonElement.getAsString():java.lang.String
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: android.util.Pair.<init>(java.lang.Object, java.lang.Object):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: com.vungle.warren.model.JsonUtil.hasNonNull(com.google.gson.JsonElement, java.lang.String):boolean
        // invoke: com.google.gson.JsonObject.get(java.lang.String):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonElement.getAsString():java.lang.String
        // invoke: com.vungle.warren.model.JsonUtil.hasNonNull(com.google.gson.JsonElement, java.lang.String):boolean
        // invoke: com.google.gson.JsonObject.get(java.lang.String):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonElement.getAsString():java.lang.String
        // invoke: com.vungle.warren.model.JsonUtil.hasNonNull(com.google.gson.JsonElement, java.lang.String):boolean
        // invoke: com.google.gson.JsonObject.get(java.lang.String):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonElement.getAsString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: com.vungle.warren.model.JsonUtil.hasNonNull(com.google.gson.JsonElement, java.lang.String):boolean
        // invoke: com.google.gson.JsonObject.get(java.lang.String):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonElement.getAsString():java.lang.String
        // invoke: com.vungle.warren.model.JsonUtil.hasNonNull(com.google.gson.JsonElement, java.lang.String):boolean
        // invoke: com.google.gson.JsonObject.get(java.lang.String):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonElement.getAsString():java.lang.String
        // invoke: java.util.HashMap.<init>():void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.vungle.warren.model.JsonUtil.hasNonNull(com.google.gson.JsonElement, java.lang.String):boolean
        // invoke: com.google.gson.JsonObject.get(java.lang.String):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonElement.getAsString():java.lang.String
        // invoke: com.vungle.warren.model.JsonUtil.hasNonNull(com.google.gson.JsonElement, java.lang.String):boolean
        // invoke: com.google.gson.JsonObject.get(java.lang.String):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonElement.getAsString():java.lang.String
        // invoke: com.vungle.warren.model.JsonUtil.hasNonNull(com.google.gson.JsonElement, java.lang.String):boolean
        // invoke: com.google.gson.JsonObject.get(java.lang.String):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonElement.getAsString():java.lang.String
        // invoke: com.vungle.warren.model.JsonUtil.hasNonNull(com.google.gson.JsonElement, java.lang.String):boolean
        // invoke: com.google.gson.JsonObject.get(java.lang.String):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonElement.isJsonNull():boolean
        // invoke: com.google.gson.JsonObject.get(java.lang.String):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonElement.getAsLong():long
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: com.vungle.warren.model.JsonUtil.hasNonNull(com.google.gson.JsonElement, java.lang.String):boolean
        // invoke: com.google.gson.JsonObject.getAsJsonObject(java.lang.String):com.google.gson.JsonObject
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.format(java.util.Locale, java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.vungle.warren.model.JsonUtil.hasNonNull(com.google.gson.JsonElement, java.lang.String):boolean
        // invoke: com.google.gson.JsonObject.getAsJsonArray(java.lang.String):com.google.gson.JsonArray
        // invoke: com.vungle.warren.model.Advertisement$Checkpoint.<init>(com.google.gson.JsonArray, byte):void
        // invoke: java.util.List.add(int, java.lang.Object):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: com.vungle.warren.model.JsonUtil.hasNonNull(com.google.gson.JsonElement, java.lang.String):boolean
        // invoke: com.google.gson.JsonObject.getAsJsonArray(java.lang.String):com.google.gson.JsonArray
        // invoke: com.google.gson.JsonArray.size():int
        // invoke: com.google.gson.JsonArray.get(int):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonArray.get(int):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonElement.getAsJsonObject():com.google.gson.JsonObject
        // invoke: com.vungle.warren.model.Advertisement$Checkpoint.<init>(com.google.gson.JsonObject):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.Collections.sort(java.util.List):void
        // invoke: com.google.gson.JsonObject.keySet():java.util.Set
        // invoke: java.util.TreeSet.<init>(java.util.Collection):void
        // invoke: java.util.Collection.remove(java.lang.Object):boolean
        // invoke: java.util.Collection.removeAll(java.util.Collection):boolean
        // invoke: java.util.Collection.isEmpty():boolean
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.gson.JsonObject.get(java.lang.String):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonElement.getAsJsonArray():com.google.gson.JsonArray
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.google.gson.JsonArray.size():int
        // invoke: com.google.gson.JsonArray.get(int):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonArray.get(int):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonElement.toString():java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: com.google.gson.JsonArray.get(int):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonElement.getAsString():java.lang.String
        // invoke: java.util.ArrayList.add(int, java.lang.Object):void
        // invoke: java.util.ArrayList.add(int, java.lang.Object):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.vungle.warren.model.JsonUtil.hasNonNull(com.google.gson.JsonElement, java.lang.String):boolean
        // invoke: com.google.gson.JsonObject.get(java.lang.String):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonElement.getAsInt():int
        // invoke: com.vungle.warren.model.JsonUtil.hasNonNull(com.google.gson.JsonElement, java.lang.String):boolean
        // invoke: com.google.gson.JsonObject.get(java.lang.String):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonElement.getAsInt():int
        // invoke: com.vungle.warren.model.JsonUtil.hasNonNull(com.google.gson.JsonElement, java.lang.String):boolean
        // invoke: com.google.gson.JsonObject.get(java.lang.String):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonElement.getAsInt():int
        // invoke: com.vungle.warren.model.JsonUtil.hasNonNull(com.google.gson.JsonElement, java.lang.String):boolean
        // invoke: com.google.gson.JsonObject.get(java.lang.String):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonElement.getAsInt():int
        // invoke: com.vungle.warren.model.JsonUtil.hasNonNull(com.google.gson.JsonElement, java.lang.String):boolean
        // invoke: com.google.gson.JsonObject.get(java.lang.String):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonElement.getAsInt():int
        // invoke: com.vungle.warren.model.JsonUtil.hasNonNull(com.google.gson.JsonElement, java.lang.String):boolean
        // invoke: com.google.gson.JsonObject.get(java.lang.String):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonElement.getAsInt():int
        // invoke: com.vungle.warren.model.JsonUtil.hasNonNull(com.google.gson.JsonElement, java.lang.String):boolean
        // invoke: com.google.gson.JsonObject.get(java.lang.String):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonElement.getAsString():java.lang.String
        // invoke: com.vungle.warren.model.JsonUtil.hasNonNull(com.google.gson.JsonElement, java.lang.String):boolean
        // invoke: com.google.gson.JsonObject.getAsJsonObject(java.lang.String):com.google.gson.JsonObject
        // invoke: com.vungle.warren.model.JsonUtil.hasNonNull(com.google.gson.JsonElement, java.lang.String):boolean
        // invoke: com.google.gson.JsonObject.get(java.lang.String):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonElement.getAsBoolean():boolean
        // invoke: com.vungle.warren.model.JsonUtil.hasNonNull(com.google.gson.JsonElement, java.lang.String):boolean
        // invoke: com.google.gson.JsonObject.get(java.lang.String):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonElement.getAsString():java.lang.String
        // invoke: java.lang.String.isEmpty():boolean
        // invoke: com.google.gson.JsonObject.get(java.lang.String):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonElement.getAsDouble():double
        // invoke: com.vungle.warren.model.JsonUtil.hasNonNull(com.google.gson.JsonElement, java.lang.String):boolean
        // invoke: com.google.gson.JsonObject.get(java.lang.String):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonElement.getAsString():java.lang.String
        // invoke: com.vungle.warren.model.JsonUtil.hasNonNull(com.google.gson.JsonElement, java.lang.String):boolean
        // invoke: com.google.gson.JsonObject.get(java.lang.String):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonElement.getAsString():java.lang.String
        // invoke: com.vungle.warren.model.JsonUtil.hasNonNull(com.google.gson.JsonElement, java.lang.String):boolean
        // invoke: com.google.gson.JsonObject.get(java.lang.String):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonElement.getAsInt():int
        // invoke: com.vungle.warren.model.JsonUtil.hasNonNull(com.google.gson.JsonElement, java.lang.String):boolean
        // invoke: com.google.gson.JsonObject.get(java.lang.String):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonElement.getAsString():java.lang.String
        // invoke: com.vungle.warren.model.JsonUtil.hasNonNull(com.google.gson.JsonElement, java.lang.String):boolean
        // invoke: com.google.gson.JsonObject.get(java.lang.String):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonElement.getAsString():java.lang.String
        // invoke: com.vungle.warren.model.JsonUtil.hasNonNull(com.google.gson.JsonElement, java.lang.String):boolean
        // invoke: com.google.gson.JsonObject.get(java.lang.String):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonElement.getAsBoolean():boolean
        // invoke: com.vungle.warren.model.JsonUtil.hasNonNull(com.google.gson.JsonElement, java.lang.String):boolean
        // invoke: com.google.gson.JsonObject.get(java.lang.String):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonElement.getAsString():java.lang.String
        // invoke: com.vungle.warren.model.JsonUtil.hasNonNull(com.google.gson.JsonElement, java.lang.String):boolean
        // invoke: com.google.gson.JsonObject.get(java.lang.String):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonElement.getAsString():java.lang.String
        // invoke: com.vungle.warren.model.JsonUtil.hasNonNull(com.google.gson.JsonElement, java.lang.String):boolean
        // invoke: com.google.gson.JsonObject.get(java.lang.String):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonElement.getAsLong():long
        // invoke: com.vungle.warren.model.JsonUtil.getAsObject(com.google.gson.JsonElement, java.lang.String):com.google.gson.JsonObject
        // invoke: com.vungle.warren.model.JsonUtil.getAsObject(com.google.gson.JsonElement, java.lang.String):com.google.gson.JsonObject
        // invoke: com.vungle.warren.model.JsonUtil.getAsBoolean(com.google.gson.JsonElement, java.lang.String, boolean):boolean
        // invoke: com.vungle.warren.model.JsonUtil.getAsString(com.google.gson.JsonElement, java.lang.String, java.lang.String):java.lang.String
        // invoke: com.vungle.warren.AdConfig.<init>():void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    private isValidUrl(java.lang.String):boolean {
        // registers=3, insnsUnits=16, instructions=10, tries=0
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: okhttp3.HttpUrl.parse(java.lang.String):okhttp3.HttpUrl
    }
    public compareTo(com.vungle.warren.model.Advertisement):int {
        // registers=3, insnsUnits=26, instructions=17, tries=0
        // field-ref: com.vungle.warren.model.Advertisement->identifier:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->identifier:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->identifier:java.lang.String
        // invoke: java.lang.String.compareTo(java.lang.String):int
    }
    public compareTo(java.lang.Object):int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: com.vungle.warren.model.Advertisement
        // invoke: com.vungle.warren.model.Advertisement.compareTo(com.vungle.warren.model.Advertisement):int
    }
    public configure(com.vungle.warren.AdConfig):void {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // type-ref: com.vungle.warren.AdConfig
        // field-ref: com.vungle.warren.model.Advertisement->adConfig:com.vungle.warren.AdConfig
        // field-ref: com.vungle.warren.model.Advertisement->adConfig:com.vungle.warren.AdConfig
        // invoke: com.vungle.warren.AdConfig.<init>():void
    }
    public createMRAIDArgs():com.google.gson.JsonObject {
        // registers=6, insnsUnits=172, instructions=86, tries=0
        // const-string: "START_MUTED"
        // const-string: "true"
        // const-string: "false"
        // const-string: "Advertisement"
        // const-string: "mraid_args"
        // const-string: "Advertisement does not have MRAID Arguments!"
        // type-ref: java.util.HashMap
        // type-ref: java.util.Map$Entry
        // type-ref: android.util.Pair
        // type-ref: java.lang.String
        // type-ref: com.google.gson.JsonObject
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.vungle.warren.model.Advertisement->templateSettings:java.util.Map
        // field-ref: com.vungle.warren.model.Advertisement->templateSettings:java.util.Map
        // field-ref: com.vungle.warren.model.Advertisement->cacheableAssets:java.util.Map
        // field-ref: android.util.Pair->first:java.lang.Object
        // field-ref: com.vungle.warren.model.Advertisement->mraidFiles:java.util.Map
        // field-ref: com.vungle.warren.model.Advertisement->mraidFiles:java.util.Map
        // field-ref: com.vungle.warren.model.Advertisement->incentivizedTextSettings:java.util.Map
        // field-ref: com.vungle.warren.model.Advertisement->incentivizedTextSettings:java.util.Map
        // invoke: java.util.HashMap.<init>(java.util.Map):void
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.isEmpty():boolean
        // invoke: java.util.Map.putAll(java.util.Map):void
        // invoke: java.util.Map.isEmpty():boolean
        // invoke: java.util.Map.putAll(java.util.Map):void
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: com.vungle.warren.model.Advertisement.getAdConfig():com.vungle.warren.AdConfig
        // invoke: com.vungle.warren.AdConfig.getSettings():int
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.gson.JsonObject.<init>():void
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.String):void
        // invoke: com.google.gson.JsonObject.toString():java.lang.String
        // invoke: com.vungle.warren.VungleLogger.verbose(boolean, java.lang.String, java.lang.String, java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public equals(java.lang.Object):boolean {
        // registers=9, insnsUnits=318, instructions=178, tries=0
        // type-ref: com.vungle.warren.model.Advertisement
        // type-ref: com.vungle.warren.model.Advertisement
        // type-ref: com.vungle.warren.model.Advertisement$Checkpoint
        // field-ref: com.vungle.warren.model.Advertisement->adType:int
        // field-ref: com.vungle.warren.model.Advertisement->adType:int
        // field-ref: com.vungle.warren.model.Advertisement->delay:int
        // field-ref: com.vungle.warren.model.Advertisement->delay:int
        // field-ref: com.vungle.warren.model.Advertisement->showCloseDelay:int
        // field-ref: com.vungle.warren.model.Advertisement->showCloseDelay:int
        // field-ref: com.vungle.warren.model.Advertisement->showCloseIncentivized:int
        // field-ref: com.vungle.warren.model.Advertisement->showCloseIncentivized:int
        // field-ref: com.vungle.warren.model.Advertisement->countdown:int
        // field-ref: com.vungle.warren.model.Advertisement->countdown:int
        // field-ref: com.vungle.warren.model.Advertisement->videoWidth:int
        // field-ref: com.vungle.warren.model.Advertisement->videoWidth:int
        // field-ref: com.vungle.warren.model.Advertisement->videoHeight:int
        // field-ref: com.vungle.warren.model.Advertisement->videoHeight:int
        // field-ref: com.vungle.warren.model.Advertisement->ctaOverlayEnabled:boolean
        // field-ref: com.vungle.warren.model.Advertisement->ctaOverlayEnabled:boolean
        // field-ref: com.vungle.warren.model.Advertisement->ctaClickArea:boolean
        // field-ref: com.vungle.warren.model.Advertisement->ctaClickArea:boolean
        // field-ref: com.vungle.warren.model.Advertisement->retryCount:int
        // field-ref: com.vungle.warren.model.Advertisement->retryCount:int
        // field-ref: com.vungle.warren.model.Advertisement->enableOm:boolean
        // field-ref: com.vungle.warren.model.Advertisement->enableOm:boolean
        // field-ref: com.vungle.warren.model.Advertisement->requiresNonMarketInstall:boolean
        // field-ref: com.vungle.warren.model.Advertisement->requiresNonMarketInstall:boolean
        // field-ref: com.vungle.warren.model.Advertisement->state:int
        // field-ref: com.vungle.warren.model.Advertisement->state:int
        // field-ref: com.vungle.warren.model.Advertisement->identifier:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->identifier:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->campaign:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->campaign:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->videoUrl:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->videoUrl:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->md5:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->md5:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->postrollBundleUrl:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->postrollBundleUrl:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->ctaDestinationUrl:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->ctaDestinationUrl:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->ctaUrl:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->ctaUrl:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->adToken:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->adToken:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->videoIdentifier:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->videoIdentifier:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->omExtraVast:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->omExtraVast:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->omExtraVast:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->adMarketId:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->adMarketId:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->bidToken:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->bidToken:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->checkpoints:java.util.List
        // field-ref: com.vungle.warren.model.Advertisement->checkpoints:java.util.List
        // field-ref: com.vungle.warren.model.Advertisement->checkpoints:java.util.List
        // field-ref: com.vungle.warren.model.Advertisement->checkpoints:java.util.List
        // field-ref: com.vungle.warren.model.Advertisement->checkpoints:java.util.List
        // field-ref: com.vungle.warren.model.Advertisement->dynamicEventsAndUrls:java.util.Map
        // field-ref: com.vungle.warren.model.Advertisement->dynamicEventsAndUrls:java.util.Map
        // field-ref: com.vungle.warren.model.Advertisement->serverRequestTimestamp:long
        // field-ref: com.vungle.warren.model.Advertisement->serverRequestTimestamp:long
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.util.List.size():int
        // invoke: java.util.List.size():int
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: com.vungle.warren.model.Advertisement$Checkpoint.equals(java.lang.Object):boolean
        // invoke: java.util.Map.equals(java.lang.Object):boolean
    }
    public getAdConfig():com.vungle.warren.AdConfig {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.model.Advertisement->adConfig:com.vungle.warren.AdConfig
    }
    public getAdMarketId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.model.Advertisement->adMarketId:java.lang.String
    }
    public getAdToken():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.model.Advertisement->adToken:java.lang.String
    }
    public getAdType():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.model.Advertisement->adType:int
    }
    public getAdvertiserAppId():java.lang.String {
        // registers=6, insnsUnits=60, instructions=33, tries=1
        // const-string: "app_id"
        // const-string: "Advertisement"
        // const-string: "JsonException : "
        // const-string: "unknown"
        // type-ref: org.json.JSONObject
        // invoke: com.vungle.warren.model.Advertisement.getAppID():java.lang.String
        // invoke: com.vungle.warren.model.Advertisement.getAppID():java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: org.json.JSONObject.isNull(java.lang.String):boolean
        // invoke: org.json.JSONObject.optString(java.lang.String, java.lang.String):java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
    }
    public getAppID():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.model.Advertisement->appID:java.lang.String
    }
    public getAssetDownloadDuration():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.model.Advertisement->assetDownloadDuration:long
    }
    public getBidToken():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.model.Advertisement->bidToken:java.lang.String
    }
    public getCTAURL(boolean):java.lang.String {
        // registers=4, insnsUnits=43, instructions=22, tries=0
        // const-string: "Unknown AdType "
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.vungle.warren.model.Advertisement->adType:int
        // field-ref: com.vungle.warren.model.Advertisement->ctaUrl:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->adType:int
        // field-ref: com.vungle.warren.model.Advertisement->ctaUrl:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->ctaDestinationUrl:java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public getCampaign():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.model.Advertisement->campaign:java.lang.String
    }
    public getCampaignId():java.lang.String {
        // registers=4, insnsUnits=34, instructions=20, tries=0
        // const-string: "\\|"
        // const-string: "unknown"
        // invoke: com.vungle.warren.model.Advertisement.getCampaign():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.String.split(java.lang.String):java.lang.String[]
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
    }
    public getCheckpoints():java.util.List {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.model.Advertisement->checkpoints:java.util.List
    }
    public getCreativeId():java.lang.String {
        // registers=4, insnsUnits=34, instructions=20, tries=0
        // const-string: "\\|"
        // const-string: "unknown"
        // invoke: com.vungle.warren.model.Advertisement.getCampaign():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.String.split(java.lang.String):java.lang.String[]
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
    }
    public getCtaClickArea():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.model.Advertisement->ctaClickArea:boolean
    }
    public getDownloadableUrls():java.util.Map {
        // registers=5, insnsUnits=97, instructions=48, tries=0
        // const-string: "template"
        // const-string: "Advertisement created without adType!"
        // const-string: "video"
        // const-string: "postroll"
        // type-ref: java.util.HashMap
        // type-ref: java.util.Map$Entry
        // type-ref: android.util.Pair
        // type-ref: java.lang.String
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.vungle.warren.model.Advertisement->adType:int
        // field-ref: com.vungle.warren.model.Advertisement->templateUrl:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->cacheableAssets:java.util.Map
        // field-ref: android.util.Pair->first:java.lang.Object
        // field-ref: com.vungle.warren.model.Advertisement->videoUrl:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->postrollBundleUrl:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->postrollBundleUrl:java.lang.String
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: com.vungle.warren.model.Advertisement.isValidUrl(java.lang.String):boolean
        // invoke: android.webkit.URLUtil.guessFileName(java.lang.String, java.lang.String, java.lang.String):java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public getExpireTime():long {
        // registers=5, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.vungle.warren.model.Advertisement->expireTime:long
    }
    public getId():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: ""
        // field-ref: com.vungle.warren.model.Advertisement->identifier:java.lang.String
    }
    public getOmEnabled():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.model.Advertisement->enableOm:boolean
    }
    public getOmExtraVast():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.model.Advertisement->omExtraVast:java.lang.String
    }
    public getOrientation():int {
        // registers=3, insnsUnits=10, instructions=7, tries=0
        // field-ref: com.vungle.warren.model.Advertisement->videoWidth:int
        // field-ref: com.vungle.warren.model.Advertisement->videoHeight:int
    }
    public getPlacementId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.model.Advertisement->placementId:java.lang.String
    }
    public getServerRequestTimestamp():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.model.Advertisement->serverRequestTimestamp:long
    }
    public getShowCloseDelay(boolean):int {
        // registers=2, insnsUnits=10, instructions=6, tries=0
        // field-ref: com.vungle.warren.model.Advertisement->showCloseIncentivized:int
        // field-ref: com.vungle.warren.model.Advertisement->showCloseDelay:int
    }
    public getState():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.model.Advertisement->state:int
    }
    getTemplateId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.model.Advertisement->templateId:java.lang.String
    }
    public getTemplateType():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.model.Advertisement->templateType:java.lang.String
    }
    public getTpatUrls(java.lang.String):java.lang.String[] {
        // registers=8, insnsUnits=155, instructions=75, tries=0
        // const-string: "Unknown TPAT Event "
        // const-string: "#getTpatUrls"
        // const-string: "checkpoint"
        // const-string: "\\."
        // const-string: "Unknown Advertisement Type!"
        // type-ref: com.vungle.warren.model.Advertisement
        // type-ref: java.lang.StringBuilder
        // type-ref: java.util.ArrayList
        // type-ref: com.vungle.warren.model.Advertisement$Checkpoint
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String[]
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String[]
        // field-ref: com.vungle.warren.model.Advertisement->dynamicEventsAndUrls:java.util.Map
        // field-ref: com.vungle.warren.model.Advertisement->adType:int
        // field-ref: com.vungle.warren.model.Advertisement->EMPTY_STRING_ARRAY:java.lang.String[]
        // field-ref: com.vungle.warren.model.Advertisement->checkpoints:java.util.List
        // field-ref: com.vungle.warren.model.Advertisement->EMPTY_STRING_ARRAY:java.lang.String[]
        // field-ref: com.vungle.warren.model.Advertisement->EMPTY_STRING_ARRAY:java.lang.String[]
        // field-ref: com.vungle.warren.model.Advertisement->EMPTY_STRING_ARRAY:java.lang.String[]
        // field-ref: com.vungle.warren.model.Advertisement->EMPTY_STRING_ARRAY:java.lang.String[]
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.split(java.lang.String):java.lang.String[]
        // invoke: java.lang.Integer.parseInt(java.lang.String):int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: com.vungle.warren.model.Advertisement$Checkpoint.getUrls():java.lang.String[]
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.vungle.warren.VungleLogger.warn(java.lang.String, java.lang.String):void
        // invoke: java.util.ArrayList.toArray(java.lang.Object[]):java.lang.Object[]
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.vungle.warren.VungleLogger.warn(java.lang.String, java.lang.String):void
        // invoke: java.util.ArrayList.toArray(java.lang.Object[]):java.lang.Object[]
    }
    public getTtDownload():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.model.Advertisement->ttDownload:long
    }
    getUrl():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.model.Advertisement->videoUrl:java.lang.String
    }
    public hasPostroll():boolean {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.vungle.warren.model.Advertisement->postrollBundleUrl:java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
    }
    public hashCode():int {
        // registers=5, insnsUnits=200, instructions=116, tries=0
        // field-ref: com.vungle.warren.model.Advertisement->adType:int
        // field-ref: com.vungle.warren.model.Advertisement->identifier:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->checkpoints:java.util.List
        // field-ref: com.vungle.warren.model.Advertisement->dynamicEventsAndUrls:java.util.Map
        // field-ref: com.vungle.warren.model.Advertisement->delay:int
        // field-ref: com.vungle.warren.model.Advertisement->campaign:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->showCloseDelay:int
        // field-ref: com.vungle.warren.model.Advertisement->showCloseIncentivized:int
        // field-ref: com.vungle.warren.model.Advertisement->countdown:int
        // field-ref: com.vungle.warren.model.Advertisement->videoUrl:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->videoWidth:int
        // field-ref: com.vungle.warren.model.Advertisement->videoHeight:int
        // field-ref: com.vungle.warren.model.Advertisement->md5:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->postrollBundleUrl:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->ctaOverlayEnabled:boolean
        // field-ref: com.vungle.warren.model.Advertisement->ctaClickArea:boolean
        // field-ref: com.vungle.warren.model.Advertisement->ctaDestinationUrl:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->ctaUrl:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->retryCount:int
        // field-ref: com.vungle.warren.model.Advertisement->adToken:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->videoIdentifier:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->enableOm:boolean
        // field-ref: com.vungle.warren.model.Advertisement->omExtraVast:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->requiresNonMarketInstall:boolean
        // field-ref: com.vungle.warren.model.Advertisement->adMarketId:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->bidToken:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->state:int
        // field-ref: com.vungle.warren.model.Advertisement->serverRequestTimestamp:long
        // invoke: java.lang.String.hashCode():int
        // invoke: java.util.List.hashCode():int
        // invoke: java.util.Map.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
    }
    public isCtaOverlayEnabled():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.model.Advertisement->ctaOverlayEnabled:boolean
    }
    public isRequiresNonMarketInstall():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.model.Advertisement->requiresNonMarketInstall:boolean
    }
    public setAdRequestStartTime(long):void {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.model.Advertisement->adRequestStartTime:long
    }
    public setAssetDownloadStartTime(long):void {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.model.Advertisement->assetDownloadStartTime:long
    }
    public setFinishedDownloadingTime(long):void {
        // registers=5, insnsUnits=12, instructions=7, tries=0
        // field-ref: com.vungle.warren.model.Advertisement->assetDownloadStartTime:long
        // field-ref: com.vungle.warren.model.Advertisement->assetDownloadDuration:long
        // field-ref: com.vungle.warren.model.Advertisement->adRequestStartTime:long
        // field-ref: com.vungle.warren.model.Advertisement->ttDownload:long
    }
    public setIncentivizedText(java.lang.String, java.lang.String, java.lang.String, java.lang.String):void {
        // registers=7, insnsUnits=53, instructions=25, tries=0
        // const-string: "INCENTIVIZED_TITLE_TEXT"
        // const-string: "INCENTIVIZED_BODY_TEXT"
        // const-string: "INCENTIVIZED_CONTINUE_TEXT"
        // const-string: "INCENTIVIZED_CLOSE_TEXT"
        // field-ref: com.vungle.warren.model.Advertisement->incentivizedTextSettings:java.util.Map
        // field-ref: com.vungle.warren.model.Advertisement->incentivizedTextSettings:java.util.Map
        // field-ref: com.vungle.warren.model.Advertisement->incentivizedTextSettings:java.util.Map
        // field-ref: com.vungle.warren.model.Advertisement->incentivizedTextSettings:java.util.Map
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public setMraidAssetDir(java.io.File):void {
        // registers=8, insnsUnits=89, instructions=44, tries=0
        // const-string: "file://"
        // type-ref: java.util.Map$Entry
        // type-ref: android.util.Pair
        // type-ref: java.lang.String
        // type-ref: java.io.File
        // type-ref: java.lang.StringBuilder
        // field-ref: com.vungle.warren.model.Advertisement->cacheableAssets:java.util.Map
        // field-ref: android.util.Pair->first:java.lang.Object
        // field-ref: com.vungle.warren.model.Advertisement->mraidFiles:java.util.Map
        // field-ref: com.vungle.warren.model.Advertisement->assetsFullyDownloaded:boolean
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: com.vungle.warren.model.Advertisement.isValidUrl(java.lang.String):boolean
        // invoke: android.webkit.URLUtil.guessFileName(java.lang.String, java.lang.String, java.lang.String):java.lang.String
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
        // invoke: java.io.File.exists():boolean
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public setPlacementId(java.lang.String):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.model.Advertisement->placementId:java.lang.String
    }
    public setState(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.model.Advertisement->state:int
    }
    public toString():java.lang.String {
        // registers=6, insnsUnits=493, instructions=196, tries=0
        // const-string: "Advertisement{adType="
        // const-string: ", identifier='"
        // const-string: ", appID='"
        // const-string: ", expireTime="
        // const-string: ", checkpoints="
        // const-string: ", dynamicEventsAndUrls="
        // const-string: ", delay="
        // const-string: ", campaign='"
        // const-string: ", showCloseDelay="
        // const-string: ", showCloseIncentivized="
        // const-string: ", countdown="
        // const-string: ", videoUrl='"
        // const-string: ", videoWidth="
        // const-string: ", videoHeight="
        // const-string: ", md5='"
        // const-string: ", postrollBundleUrl='"
        // const-string: ", ctaOverlayEnabled="
        // const-string: ", ctaClickArea="
        // const-string: ", ctaDestinationUrl='"
        // const-string: ", ctaUrl='"
        // const-string: ", adConfig="
        // const-string: ", retryCount="
        // const-string: ", adToken='"
        // const-string: ", videoIdentifier='"
        // const-string: ", templateUrl='"
        // const-string: ", templateSettings="
        // const-string: ", mraidFiles="
        // const-string: ", cacheableAssets="
        // const-string: ", templateId='"
        // const-string: ", templateType='"
        // const-string: ", enableOm="
        // const-string: ", oMSDKExtraVast='"
        // const-string: ", requiresNonMarketInstall="
        // const-string: ", adMarketId='"
        // const-string: ", bidToken='"
        // const-string: ", state="
        // const-string: ", assetDownloadStartTime='"
        // const-string: ", assetDownloadDuration='"
        // const-string: ", adRequestStartTime='"
        // const-string: ", requestTimestamp='"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.vungle.warren.model.Advertisement->adType:int
        // field-ref: com.vungle.warren.model.Advertisement->identifier:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->appID:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->expireTime:long
        // field-ref: com.vungle.warren.model.Advertisement->gson:com.google.gson.Gson
        // field-ref: com.vungle.warren.model.Advertisement->checkpoints:java.util.List
        // field-ref: com.vungle.warren.model.AdvertisementDBAdapter->CHECKPOINT_LIST_TYPE:java.lang.reflect.Type
        // field-ref: com.vungle.warren.model.Advertisement->gson:com.google.gson.Gson
        // field-ref: com.vungle.warren.model.Advertisement->dynamicEventsAndUrls:java.util.Map
        // field-ref: com.vungle.warren.model.AdvertisementDBAdapter->DYNAMIC_EVENTS_AND_URLS_TYPE:java.lang.reflect.Type
        // field-ref: com.vungle.warren.model.Advertisement->delay:int
        // field-ref: com.vungle.warren.model.Advertisement->campaign:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->showCloseDelay:int
        // field-ref: com.vungle.warren.model.Advertisement->showCloseIncentivized:int
        // field-ref: com.vungle.warren.model.Advertisement->countdown:int
        // field-ref: com.vungle.warren.model.Advertisement->videoUrl:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->videoWidth:int
        // field-ref: com.vungle.warren.model.Advertisement->videoHeight:int
        // field-ref: com.vungle.warren.model.Advertisement->md5:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->postrollBundleUrl:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->ctaOverlayEnabled:boolean
        // field-ref: com.vungle.warren.model.Advertisement->ctaClickArea:boolean
        // field-ref: com.vungle.warren.model.Advertisement->ctaDestinationUrl:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->ctaUrl:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->adConfig:com.vungle.warren.AdConfig
        // field-ref: com.vungle.warren.model.Advertisement->retryCount:int
        // field-ref: com.vungle.warren.model.Advertisement->adToken:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->videoIdentifier:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->templateUrl:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->templateSettings:java.util.Map
        // field-ref: com.vungle.warren.model.Advertisement->mraidFiles:java.util.Map
        // field-ref: com.vungle.warren.model.Advertisement->cacheableAssets:java.util.Map
        // field-ref: com.vungle.warren.model.Advertisement->templateId:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->templateType:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->enableOm:boolean
        // field-ref: com.vungle.warren.model.Advertisement->omExtraVast:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->requiresNonMarketInstall:boolean
        // field-ref: com.vungle.warren.model.Advertisement->adMarketId:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->bidToken:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->state:int
        // field-ref: com.vungle.warren.model.Advertisement->assetDownloadStartTime:long
        // field-ref: com.vungle.warren.model.Advertisement->assetDownloadDuration:long
        // field-ref: com.vungle.warren.model.Advertisement->adRequestStartTime:long
        // field-ref: com.vungle.warren.model.Advertisement->serverRequestTimestamp:long
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.gson.Gson.toJson(java.lang.Object, java.lang.reflect.Type):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.gson.Gson.toJson(java.lang.Object, java.lang.reflect.Type):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
