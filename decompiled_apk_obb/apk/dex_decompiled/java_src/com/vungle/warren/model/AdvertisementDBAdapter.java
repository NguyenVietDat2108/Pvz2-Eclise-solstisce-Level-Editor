package com.vungle.warren.model;
// SourceFile: AdvertisementDBAdapter.java from classes2.dex
public class AdvertisementDBAdapter implements com.vungle.warren.persistence.DBAdapter {
    static final java.lang.reflect.Type CHECKPOINT_LIST_TYPE;
    public static final java.lang.String CREATE_ADVERTISEMENT_TABLE_QUERY;
    static final java.lang.reflect.Type DYNAMIC_EVENTS_AND_URLS_TYPE;
    private java.lang.reflect.Type cacheableMapType;
    private com.google.gson.Gson gson;
    private java.lang.reflect.Type stringArrayType;
    private java.lang.reflect.Type stringMapType;

    static <clinit>():void {
        // registers=1, insnsUnits=23, instructions=11, tries=0
        // type-ref: com.vungle.warren.model.AdvertisementDBAdapter$3
        // type-ref: com.vungle.warren.model.AdvertisementDBAdapter$4
        // field-ref: com.vungle.warren.model.AdvertisementDBAdapter->CHECKPOINT_LIST_TYPE:java.lang.reflect.Type
        // field-ref: com.vungle.warren.model.AdvertisementDBAdapter->DYNAMIC_EVENTS_AND_URLS_TYPE:java.lang.reflect.Type
        // invoke: com.vungle.warren.model.AdvertisementDBAdapter$3.<init>():void
        // invoke: com.vungle.warren.model.AdvertisementDBAdapter$3.getType():java.lang.reflect.Type
        // invoke: com.vungle.warren.model.AdvertisementDBAdapter$4.<init>():void
        // invoke: com.vungle.warren.model.AdvertisementDBAdapter$4.getType():java.lang.reflect.Type
    }
    public <init>():void {
        // registers=2, insnsUnits=48, instructions=22, tries=0
        // type-ref: com.google.gson.GsonBuilder
        // type-ref: com.vungle.warren.model.AdvertisementDBAdapter$1
        // type-ref: com.vungle.warren.model.AdvertisementDBAdapter$2
        // type-ref: com.vungle.warren.model.AdvertisementDBAdapter$5
        // field-ref: com.vungle.warren.model.AdvertisementDBAdapter->gson:com.google.gson.Gson
        // field-ref: com.vungle.warren.model.AdvertisementDBAdapter->stringArrayType:java.lang.reflect.Type
        // field-ref: com.vungle.warren.model.AdvertisementDBAdapter->stringMapType:java.lang.reflect.Type
        // field-ref: com.vungle.warren.model.AdvertisementDBAdapter->cacheableMapType:java.lang.reflect.Type
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.gson.GsonBuilder.<init>():void
        // invoke: com.google.gson.GsonBuilder.create():com.google.gson.Gson
        // invoke: com.vungle.warren.model.AdvertisementDBAdapter$1.<init>(com.vungle.warren.model.AdvertisementDBAdapter):void
        // invoke: com.vungle.warren.model.AdvertisementDBAdapter$1.getType():java.lang.reflect.Type
        // invoke: com.vungle.warren.model.AdvertisementDBAdapter$2.<init>(com.vungle.warren.model.AdvertisementDBAdapter):void
        // invoke: com.vungle.warren.model.AdvertisementDBAdapter$2.getType():java.lang.reflect.Type
        // invoke: com.vungle.warren.model.AdvertisementDBAdapter$5.<init>(com.vungle.warren.model.AdvertisementDBAdapter):void
        // invoke: com.vungle.warren.model.AdvertisementDBAdapter$5.getType():java.lang.reflect.Type
    }
    public fromContentValues(android.content.ContentValues):com.vungle.warren.model.Advertisement {
        // registers=6, insnsUnits=470, instructions=235, tries=0
        // const-string: "item_id"
        // const-string: "ad_type"
        // const-string: "expire_time"
        // const-string: "delay"
        // const-string: "show_close_delay"
        // const-string: "show_close_incentivized"
        // const-string: "countdown"
        // const-string: "video_width"
        // const-string: "video_height"
        // const-string: "retry_count"
        // const-string: "requires_non_market_install"
        // const-string: "app_id"
        // const-string: "campaign"
        // const-string: "video_url"
        // const-string: "md5"
        // const-string: "postroll_bundle_url"
        // const-string: "cta_destination_url"
        // const-string: "cta_url"
        // const-string: "ad_token"
        // const-string: "video_identifier"
        // const-string: "template_url"
        // const-string: "TEMPLATE_ID"
        // const-string: "TEMPLATE_TYPE"
        // const-string: "ad_market_id"
        // const-string: "bid_token"
        // const-string: "state"
        // const-string: "placement_id"
        // const-string: "cta_overlay_enabled"
        // const-string: "cta_click_area"
        // const-string: "ad_config"
        // const-string: "checkpoints"
        // const-string: "dynamic_events_and_urls"
        // const-string: "template_settings"
        // const-string: "mraid_files"
        // const-string: "cacheable_assets"
        // const-string: "tt_download"
        // const-string: "asset_download_timestamp"
        // const-string: "asset_download_duration"
        // const-string: "ad_request_start_time"
        // const-string: "column_enable_om_sdk"
        // const-string: "column_om_sdk_extra_vast"
        // const-string: "column_request_timestamp"
        // const-string: "column_assets_fully_downloaded"
        // type-ref: com.vungle.warren.model.Advertisement
        // type-ref: com.vungle.warren.AdConfig
        // type-ref: com.vungle.warren.AdConfig
        // type-ref: java.util.List
        // type-ref: java.util.Map
        // type-ref: java.util.Map
        // type-ref: java.util.Map
        // type-ref: java.util.Map
        // field-ref: com.vungle.warren.model.Advertisement->identifier:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->adType:int
        // field-ref: com.vungle.warren.model.Advertisement->expireTime:long
        // field-ref: com.vungle.warren.model.Advertisement->delay:int
        // field-ref: com.vungle.warren.model.Advertisement->showCloseDelay:int
        // field-ref: com.vungle.warren.model.Advertisement->showCloseIncentivized:int
        // field-ref: com.vungle.warren.model.Advertisement->countdown:int
        // field-ref: com.vungle.warren.model.Advertisement->videoWidth:int
        // field-ref: com.vungle.warren.model.Advertisement->videoHeight:int
        // field-ref: com.vungle.warren.model.Advertisement->retryCount:int
        // field-ref: com.vungle.warren.model.Advertisement->requiresNonMarketInstall:boolean
        // field-ref: com.vungle.warren.model.Advertisement->appID:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->campaign:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->videoUrl:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->md5:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->postrollBundleUrl:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->ctaDestinationUrl:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->ctaUrl:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->adToken:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->videoIdentifier:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->templateUrl:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->templateId:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->templateType:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->adMarketId:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->bidToken:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->state:int
        // field-ref: com.vungle.warren.model.Advertisement->placementId:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->ctaOverlayEnabled:boolean
        // field-ref: com.vungle.warren.model.Advertisement->ctaClickArea:boolean
        // field-ref: com.vungle.warren.model.AdvertisementDBAdapter->gson:com.google.gson.Gson
        // field-ref: com.vungle.warren.model.Advertisement->adConfig:com.vungle.warren.AdConfig
        // field-ref: com.vungle.warren.model.AdvertisementDBAdapter->gson:com.google.gson.Gson
        // field-ref: com.vungle.warren.model.AdvertisementDBAdapter->CHECKPOINT_LIST_TYPE:java.lang.reflect.Type
        // field-ref: com.vungle.warren.model.Advertisement->checkpoints:java.util.List
        // field-ref: com.vungle.warren.model.AdvertisementDBAdapter->gson:com.google.gson.Gson
        // field-ref: com.vungle.warren.model.AdvertisementDBAdapter->DYNAMIC_EVENTS_AND_URLS_TYPE:java.lang.reflect.Type
        // field-ref: com.vungle.warren.model.Advertisement->dynamicEventsAndUrls:java.util.Map
        // field-ref: com.vungle.warren.model.AdvertisementDBAdapter->gson:com.google.gson.Gson
        // field-ref: com.vungle.warren.model.AdvertisementDBAdapter->stringMapType:java.lang.reflect.Type
        // field-ref: com.vungle.warren.model.Advertisement->templateSettings:java.util.Map
        // field-ref: com.vungle.warren.model.AdvertisementDBAdapter->gson:com.google.gson.Gson
        // field-ref: com.vungle.warren.model.AdvertisementDBAdapter->stringMapType:java.lang.reflect.Type
        // field-ref: com.vungle.warren.model.Advertisement->mraidFiles:java.util.Map
        // field-ref: com.vungle.warren.model.AdvertisementDBAdapter->gson:com.google.gson.Gson
        // field-ref: com.vungle.warren.model.AdvertisementDBAdapter->cacheableMapType:java.lang.reflect.Type
        // field-ref: com.vungle.warren.model.Advertisement->cacheableAssets:java.util.Map
        // field-ref: com.vungle.warren.model.Advertisement->ttDownload:long
        // field-ref: com.vungle.warren.model.Advertisement->assetDownloadStartTime:long
        // field-ref: com.vungle.warren.model.Advertisement->assetDownloadDuration:long
        // field-ref: com.vungle.warren.model.Advertisement->adRequestStartTime:long
        // field-ref: com.vungle.warren.model.Advertisement->enableOm:boolean
        // field-ref: com.vungle.warren.model.Advertisement->omExtraVast:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->serverRequestTimestamp:long
        // field-ref: com.vungle.warren.model.Advertisement->assetsFullyDownloaded:boolean
        // invoke: com.vungle.warren.model.Advertisement.<init>():void
        // invoke: android.content.ContentValues.getAsString(java.lang.String):java.lang.String
        // invoke: android.content.ContentValues.getAsInteger(java.lang.String):java.lang.Integer
        // invoke: java.lang.Integer.intValue():int
        // invoke: android.content.ContentValues.getAsLong(java.lang.String):java.lang.Long
        // invoke: java.lang.Long.longValue():long
        // invoke: android.content.ContentValues.getAsInteger(java.lang.String):java.lang.Integer
        // invoke: java.lang.Integer.intValue():int
        // invoke: android.content.ContentValues.getAsInteger(java.lang.String):java.lang.Integer
        // invoke: java.lang.Integer.intValue():int
        // invoke: android.content.ContentValues.getAsInteger(java.lang.String):java.lang.Integer
        // invoke: java.lang.Integer.intValue():int
        // invoke: android.content.ContentValues.getAsInteger(java.lang.String):java.lang.Integer
        // invoke: java.lang.Integer.intValue():int
        // invoke: android.content.ContentValues.getAsInteger(java.lang.String):java.lang.Integer
        // invoke: java.lang.Integer.intValue():int
        // invoke: android.content.ContentValues.getAsInteger(java.lang.String):java.lang.Integer
        // invoke: java.lang.Integer.intValue():int
        // invoke: android.content.ContentValues.getAsInteger(java.lang.String):java.lang.Integer
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.vungle.warren.persistence.ContentValuesUtil.getBoolean(android.content.ContentValues, java.lang.String):boolean
        // invoke: android.content.ContentValues.getAsString(java.lang.String):java.lang.String
        // invoke: android.content.ContentValues.getAsString(java.lang.String):java.lang.String
        // invoke: android.content.ContentValues.getAsString(java.lang.String):java.lang.String
        // invoke: android.content.ContentValues.getAsString(java.lang.String):java.lang.String
        // invoke: android.content.ContentValues.getAsString(java.lang.String):java.lang.String
        // invoke: android.content.ContentValues.getAsString(java.lang.String):java.lang.String
        // invoke: android.content.ContentValues.getAsString(java.lang.String):java.lang.String
        // invoke: android.content.ContentValues.getAsString(java.lang.String):java.lang.String
        // invoke: android.content.ContentValues.getAsString(java.lang.String):java.lang.String
        // invoke: android.content.ContentValues.getAsString(java.lang.String):java.lang.String
        // invoke: android.content.ContentValues.getAsString(java.lang.String):java.lang.String
        // invoke: android.content.ContentValues.getAsString(java.lang.String):java.lang.String
        // invoke: android.content.ContentValues.getAsString(java.lang.String):java.lang.String
        // invoke: android.content.ContentValues.getAsString(java.lang.String):java.lang.String
        // invoke: android.content.ContentValues.getAsInteger(java.lang.String):java.lang.Integer
        // invoke: java.lang.Integer.intValue():int
        // invoke: android.content.ContentValues.getAsString(java.lang.String):java.lang.String
        // invoke: com.vungle.warren.persistence.ContentValuesUtil.getBoolean(android.content.ContentValues, java.lang.String):boolean
        // invoke: com.vungle.warren.persistence.ContentValuesUtil.getBoolean(android.content.ContentValues, java.lang.String):boolean
        // invoke: android.content.ContentValues.getAsString(java.lang.String):java.lang.String
        // invoke: com.google.gson.Gson.fromJson(java.lang.String, java.lang.Class):java.lang.Object
        // invoke: android.content.ContentValues.getAsString(java.lang.String):java.lang.String
        // invoke: com.google.gson.Gson.fromJson(java.lang.String, java.lang.reflect.Type):java.lang.Object
        // invoke: android.content.ContentValues.getAsString(java.lang.String):java.lang.String
        // invoke: com.google.gson.Gson.fromJson(java.lang.String, java.lang.reflect.Type):java.lang.Object
        // invoke: android.content.ContentValues.getAsString(java.lang.String):java.lang.String
        // invoke: com.google.gson.Gson.fromJson(java.lang.String, java.lang.reflect.Type):java.lang.Object
        // invoke: android.content.ContentValues.getAsString(java.lang.String):java.lang.String
        // invoke: com.google.gson.Gson.fromJson(java.lang.String, java.lang.reflect.Type):java.lang.Object
        // invoke: android.content.ContentValues.getAsString(java.lang.String):java.lang.String
        // invoke: com.google.gson.Gson.fromJson(java.lang.String, java.lang.reflect.Type):java.lang.Object
        // invoke: android.content.ContentValues.getAsLong(java.lang.String):java.lang.Long
        // invoke: java.lang.Long.longValue():long
        // invoke: android.content.ContentValues.getAsLong(java.lang.String):java.lang.Long
        // invoke: java.lang.Long.longValue():long
        // invoke: android.content.ContentValues.getAsLong(java.lang.String):java.lang.Long
        // invoke: java.lang.Long.longValue():long
        // invoke: android.content.ContentValues.getAsLong(java.lang.String):java.lang.Long
        // invoke: java.lang.Long.longValue():long
        // invoke: com.vungle.warren.persistence.ContentValuesUtil.getBoolean(android.content.ContentValues, java.lang.String):boolean
        // invoke: android.content.ContentValues.getAsString(java.lang.String):java.lang.String
        // invoke: android.content.ContentValues.getAsLong(java.lang.String):java.lang.Long
        // invoke: java.lang.Long.longValue():long
        // invoke: com.vungle.warren.persistence.ContentValuesUtil.getBoolean(android.content.ContentValues, java.lang.String):boolean
    }
    public fromContentValues(android.content.ContentValues):java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.vungle.warren.model.AdvertisementDBAdapter.fromContentValues(android.content.ContentValues):com.vungle.warren.model.Advertisement
    }
    public tableName():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "advertisement"
    }
    public toContentValues(com.vungle.warren.model.Advertisement):android.content.ContentValues {
        // registers=6, insnsUnits=435, instructions=196, tries=0
        // const-string: "item_id"
        // const-string: "ad_type"
        // const-string: "expire_time"
        // const-string: "delay"
        // const-string: "show_close_delay"
        // const-string: "show_close_incentivized"
        // const-string: "countdown"
        // const-string: "video_width"
        // const-string: "video_height"
        // const-string: "cta_overlay_enabled"
        // const-string: "cta_click_area"
        // const-string: "retry_count"
        // const-string: "requires_non_market_install"
        // const-string: "app_id"
        // const-string: "campaign"
        // const-string: "video_url"
        // const-string: "md5"
        // const-string: "postroll_bundle_url"
        // const-string: "cta_destination_url"
        // const-string: "cta_url"
        // const-string: "ad_token"
        // const-string: "video_identifier"
        // const-string: "template_url"
        // const-string: "TEMPLATE_ID"
        // const-string: "TEMPLATE_TYPE"
        // const-string: "ad_market_id"
        // const-string: "bid_token"
        // const-string: "state"
        // const-string: "placement_id"
        // const-string: "ad_config"
        // const-string: "checkpoints"
        // const-string: "dynamic_events_and_urls"
        // const-string: "template_settings"
        // const-string: "mraid_files"
        // const-string: "cacheable_assets"
        // const-string: "tt_download"
        // const-string: "asset_download_timestamp"
        // const-string: "asset_download_duration"
        // const-string: "ad_request_start_time"
        // const-string: "column_enable_om_sdk"
        // const-string: "column_om_sdk_extra_vast"
        // const-string: "column_request_timestamp"
        // const-string: "column_assets_fully_downloaded"
        // type-ref: android.content.ContentValues
        // field-ref: com.vungle.warren.model.Advertisement->identifier:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->expireTime:long
        // field-ref: com.vungle.warren.model.Advertisement->delay:int
        // field-ref: com.vungle.warren.model.Advertisement->showCloseDelay:int
        // field-ref: com.vungle.warren.model.Advertisement->showCloseIncentivized:int
        // field-ref: com.vungle.warren.model.Advertisement->countdown:int
        // field-ref: com.vungle.warren.model.Advertisement->videoWidth:int
        // field-ref: com.vungle.warren.model.Advertisement->videoHeight:int
        // field-ref: com.vungle.warren.model.Advertisement->ctaOverlayEnabled:boolean
        // field-ref: com.vungle.warren.model.Advertisement->ctaClickArea:boolean
        // field-ref: com.vungle.warren.model.Advertisement->retryCount:int
        // field-ref: com.vungle.warren.model.Advertisement->requiresNonMarketInstall:boolean
        // field-ref: com.vungle.warren.model.Advertisement->appID:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->campaign:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->videoUrl:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->md5:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->postrollBundleUrl:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->ctaDestinationUrl:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->ctaUrl:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->adToken:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->videoIdentifier:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->templateUrl:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->templateId:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->templateType:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->adMarketId:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->bidToken:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->state:int
        // field-ref: com.vungle.warren.model.Advertisement->placementId:java.lang.String
        // field-ref: com.vungle.warren.model.AdvertisementDBAdapter->gson:com.google.gson.Gson
        // field-ref: com.vungle.warren.model.Advertisement->adConfig:com.vungle.warren.AdConfig
        // field-ref: com.vungle.warren.model.AdvertisementDBAdapter->gson:com.google.gson.Gson
        // field-ref: com.vungle.warren.model.Advertisement->checkpoints:java.util.List
        // field-ref: com.vungle.warren.model.AdvertisementDBAdapter->CHECKPOINT_LIST_TYPE:java.lang.reflect.Type
        // field-ref: com.vungle.warren.model.AdvertisementDBAdapter->gson:com.google.gson.Gson
        // field-ref: com.vungle.warren.model.Advertisement->dynamicEventsAndUrls:java.util.Map
        // field-ref: com.vungle.warren.model.AdvertisementDBAdapter->DYNAMIC_EVENTS_AND_URLS_TYPE:java.lang.reflect.Type
        // field-ref: com.vungle.warren.model.AdvertisementDBAdapter->gson:com.google.gson.Gson
        // field-ref: com.vungle.warren.model.Advertisement->templateSettings:java.util.Map
        // field-ref: com.vungle.warren.model.AdvertisementDBAdapter->stringMapType:java.lang.reflect.Type
        // field-ref: com.vungle.warren.model.AdvertisementDBAdapter->gson:com.google.gson.Gson
        // field-ref: com.vungle.warren.model.Advertisement->mraidFiles:java.util.Map
        // field-ref: com.vungle.warren.model.AdvertisementDBAdapter->stringMapType:java.lang.reflect.Type
        // field-ref: com.vungle.warren.model.AdvertisementDBAdapter->gson:com.google.gson.Gson
        // field-ref: com.vungle.warren.model.Advertisement->cacheableAssets:java.util.Map
        // field-ref: com.vungle.warren.model.AdvertisementDBAdapter->cacheableMapType:java.lang.reflect.Type
        // field-ref: com.vungle.warren.model.Advertisement->ttDownload:long
        // field-ref: com.vungle.warren.model.Advertisement->assetDownloadStartTime:long
        // field-ref: com.vungle.warren.model.Advertisement->assetDownloadDuration:long
        // field-ref: com.vungle.warren.model.Advertisement->adRequestStartTime:long
        // field-ref: com.vungle.warren.model.Advertisement->enableOm:boolean
        // field-ref: com.vungle.warren.model.Advertisement->omExtraVast:java.lang.String
        // field-ref: com.vungle.warren.model.Advertisement->serverRequestTimestamp:long
        // field-ref: com.vungle.warren.model.Advertisement->assetsFullyDownloaded:boolean
        // invoke: android.content.ContentValues.<init>():void
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.model.Advertisement.getAdType():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Integer):void
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Long):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Integer):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Integer):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Integer):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Integer):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Integer):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Integer):void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Boolean):void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Boolean):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Integer):void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Boolean):void
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Integer):void
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: com.google.gson.Gson.toJson(java.lang.Object):java.lang.String
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: com.google.gson.Gson.toJson(java.lang.Object, java.lang.reflect.Type):java.lang.String
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: com.google.gson.Gson.toJson(java.lang.Object, java.lang.reflect.Type):java.lang.String
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: com.google.gson.Gson.toJson(java.lang.Object, java.lang.reflect.Type):java.lang.String
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: com.google.gson.Gson.toJson(java.lang.Object, java.lang.reflect.Type):java.lang.String
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: com.google.gson.Gson.toJson(java.lang.Object, java.lang.reflect.Type):java.lang.String
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Long):void
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Long):void
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Long):void
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Long):void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Boolean):void
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Long):void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Boolean):void
    }
    public toContentValues(java.lang.Object):android.content.ContentValues {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: com.vungle.warren.model.Advertisement
        // invoke: com.vungle.warren.model.AdvertisementDBAdapter.toContentValues(com.vungle.warren.model.Advertisement):android.content.ContentValues
    }
}
