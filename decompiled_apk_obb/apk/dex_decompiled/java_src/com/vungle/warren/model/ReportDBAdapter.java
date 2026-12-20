package com.vungle.warren.model;
// SourceFile: ReportDBAdapter.java from classes2.dex
public class ReportDBAdapter implements com.vungle.warren.persistence.DBAdapter {
    public static final java.lang.String CREATE_REPORT_TABLE_QUERY;
    private com.google.gson.Gson gson;
    java.lang.reflect.Type stringType;
    java.lang.reflect.Type userActionsType;

    public <init>():void {
        // registers=2, insnsUnits=37, instructions=17, tries=0
        // type-ref: com.google.gson.GsonBuilder
        // type-ref: com.vungle.warren.model.ReportDBAdapter$1
        // type-ref: com.vungle.warren.model.ReportDBAdapter$2
        // field-ref: com.vungle.warren.model.ReportDBAdapter->gson:com.google.gson.Gson
        // field-ref: com.vungle.warren.model.ReportDBAdapter->stringType:java.lang.reflect.Type
        // field-ref: com.vungle.warren.model.ReportDBAdapter->userActionsType:java.lang.reflect.Type
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.gson.GsonBuilder.<init>():void
        // invoke: com.google.gson.GsonBuilder.create():com.google.gson.Gson
        // invoke: com.vungle.warren.model.ReportDBAdapter$1.<init>(com.vungle.warren.model.ReportDBAdapter):void
        // invoke: com.vungle.warren.model.ReportDBAdapter$1.getType():java.lang.reflect.Type
        // invoke: com.vungle.warren.model.ReportDBAdapter$2.<init>(com.vungle.warren.model.ReportDBAdapter):void
        // invoke: com.vungle.warren.model.ReportDBAdapter$2.getType():java.lang.reflect.Type
    }
    public fromContentValues(android.content.ContentValues):com.vungle.warren.model.Report {
        // registers=7, insnsUnits=287, instructions=142, tries=0
        // const-string: "ad_duration"
        // const-string: "adStartTime"
        // const-string: "adToken"
        // const-string: "ad_type"
        // const-string: "appId"
        // const-string: "campaign"
        // const-string: "ordinal"
        // const-string: "placementId"
        // const-string: "template_id"
        // const-string: "tt_download"
        // const-string: "url"
        // const-string: "user_id"
        // const-string: "videoLength"
        // const-string: "videoViewed"
        // const-string: "was_CTAC_licked"
        // const-string: "incentivized"
        // const-string: "header_bidding"
        // const-string: "status"
        // const-string: "ad_size"
        // const-string: "init_timestamp"
        // const-string: "asset_download_duration"
        // const-string: "play_remote_url"
        // const-string: "clicked_through"
        // const-string: "errors"
        // const-string: "user_actions"
        // type-ref: com.vungle.warren.model.Report
        // type-ref: java.util.List
        // type-ref: java.util.List
        // type-ref: java.util.List
        // field-ref: com.vungle.warren.model.Report->adDuration:long
        // field-ref: com.vungle.warren.model.Report->adStartTime:long
        // field-ref: com.vungle.warren.model.Report->adToken:java.lang.String
        // field-ref: com.vungle.warren.model.Report->adType:java.lang.String
        // field-ref: com.vungle.warren.model.Report->appId:java.lang.String
        // field-ref: com.vungle.warren.model.Report->campaign:java.lang.String
        // field-ref: com.vungle.warren.model.Report->ordinal:int
        // field-ref: com.vungle.warren.model.Report->placementId:java.lang.String
        // field-ref: com.vungle.warren.model.Report->templateId:java.lang.String
        // field-ref: com.vungle.warren.model.Report->ttDownload:long
        // field-ref: com.vungle.warren.model.Report->url:java.lang.String
        // field-ref: com.vungle.warren.model.Report->userID:java.lang.String
        // field-ref: com.vungle.warren.model.Report->videoLength:long
        // field-ref: com.vungle.warren.model.Report->videoViewed:int
        // field-ref: com.vungle.warren.model.Report->wasCTAClicked:boolean
        // field-ref: com.vungle.warren.model.Report->incentivized:boolean
        // field-ref: com.vungle.warren.model.Report->headerBidding:boolean
        // field-ref: com.vungle.warren.model.Report->status:int
        // field-ref: com.vungle.warren.model.Report->adSize:java.lang.String
        // field-ref: com.vungle.warren.model.Report->initTimeStamp:long
        // field-ref: com.vungle.warren.model.Report->assetDownloadDuration:long
        // field-ref: com.vungle.warren.model.Report->playRemoteUrl:boolean
        // field-ref: com.vungle.warren.model.ReportDBAdapter->gson:com.google.gson.Gson
        // field-ref: com.vungle.warren.model.ReportDBAdapter->stringType:java.lang.reflect.Type
        // field-ref: com.vungle.warren.model.ReportDBAdapter->gson:com.google.gson.Gson
        // field-ref: com.vungle.warren.model.ReportDBAdapter->stringType:java.lang.reflect.Type
        // field-ref: com.vungle.warren.model.ReportDBAdapter->gson:com.google.gson.Gson
        // field-ref: com.vungle.warren.model.ReportDBAdapter->userActionsType:java.lang.reflect.Type
        // field-ref: com.vungle.warren.model.Report->clickedThrough:java.util.List
        // field-ref: com.vungle.warren.model.Report->errors:java.util.List
        // field-ref: com.vungle.warren.model.Report->userActions:java.util.List
        // invoke: com.vungle.warren.model.Report.<init>():void
        // invoke: android.content.ContentValues.getAsLong(java.lang.String):java.lang.Long
        // invoke: java.lang.Long.longValue():long
        // invoke: android.content.ContentValues.getAsLong(java.lang.String):java.lang.Long
        // invoke: java.lang.Long.longValue():long
        // invoke: android.content.ContentValues.getAsString(java.lang.String):java.lang.String
        // invoke: android.content.ContentValues.getAsString(java.lang.String):java.lang.String
        // invoke: android.content.ContentValues.getAsString(java.lang.String):java.lang.String
        // invoke: android.content.ContentValues.getAsString(java.lang.String):java.lang.String
        // invoke: android.content.ContentValues.getAsInteger(java.lang.String):java.lang.Integer
        // invoke: java.lang.Integer.intValue():int
        // invoke: android.content.ContentValues.getAsString(java.lang.String):java.lang.String
        // invoke: android.content.ContentValues.getAsString(java.lang.String):java.lang.String
        // invoke: android.content.ContentValues.getAsLong(java.lang.String):java.lang.Long
        // invoke: java.lang.Long.longValue():long
        // invoke: android.content.ContentValues.getAsString(java.lang.String):java.lang.String
        // invoke: android.content.ContentValues.getAsString(java.lang.String):java.lang.String
        // invoke: android.content.ContentValues.getAsLong(java.lang.String):java.lang.Long
        // invoke: java.lang.Long.longValue():long
        // invoke: android.content.ContentValues.getAsInteger(java.lang.String):java.lang.Integer
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.vungle.warren.persistence.ContentValuesUtil.getBoolean(android.content.ContentValues, java.lang.String):boolean
        // invoke: com.vungle.warren.persistence.ContentValuesUtil.getBoolean(android.content.ContentValues, java.lang.String):boolean
        // invoke: com.vungle.warren.persistence.ContentValuesUtil.getBoolean(android.content.ContentValues, java.lang.String):boolean
        // invoke: android.content.ContentValues.getAsInteger(java.lang.String):java.lang.Integer
        // invoke: java.lang.Integer.intValue():int
        // invoke: android.content.ContentValues.getAsString(java.lang.String):java.lang.String
        // invoke: android.content.ContentValues.getAsLong(java.lang.String):java.lang.Long
        // invoke: java.lang.Long.longValue():long
        // invoke: android.content.ContentValues.getAsLong(java.lang.String):java.lang.Long
        // invoke: java.lang.Long.longValue():long
        // invoke: com.vungle.warren.persistence.ContentValuesUtil.getBoolean(android.content.ContentValues, java.lang.String):boolean
        // invoke: android.content.ContentValues.getAsString(java.lang.String):java.lang.String
        // invoke: com.google.gson.Gson.fromJson(java.lang.String, java.lang.reflect.Type):java.lang.Object
        // invoke: android.content.ContentValues.getAsString(java.lang.String):java.lang.String
        // invoke: com.google.gson.Gson.fromJson(java.lang.String, java.lang.reflect.Type):java.lang.Object
        // invoke: android.content.ContentValues.getAsString(java.lang.String):java.lang.String
        // invoke: com.google.gson.Gson.fromJson(java.lang.String, java.lang.reflect.Type):java.lang.Object
        // invoke: java.util.List.addAll(java.util.Collection):boolean
        // invoke: java.util.List.addAll(java.util.Collection):boolean
        // invoke: java.util.List.addAll(java.util.Collection):boolean
    }
    public fromContentValues(android.content.ContentValues):java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.vungle.warren.model.ReportDBAdapter.fromContentValues(android.content.ContentValues):com.vungle.warren.model.Report
    }
    public tableName():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "report"
    }
    public toContentValues(com.vungle.warren.model.Report):android.content.ContentValues {
        // registers=6, insnsUnits=281, instructions=126, tries=0
        // const-string: "item_id"
        // const-string: "ad_duration"
        // const-string: "adStartTime"
        // const-string: "adToken"
        // const-string: "ad_type"
        // const-string: "appId"
        // const-string: "campaign"
        // const-string: "incentivized"
        // const-string: "header_bidding"
        // const-string: "ordinal"
        // const-string: "placementId"
        // const-string: "template_id"
        // const-string: "tt_download"
        // const-string: "url"
        // const-string: "user_id"
        // const-string: "videoLength"
        // const-string: "videoViewed"
        // const-string: "was_CTAC_licked"
        // const-string: "user_actions"
        // const-string: "clicked_through"
        // const-string: "errors"
        // const-string: "status"
        // const-string: "ad_size"
        // const-string: "init_timestamp"
        // const-string: "asset_download_duration"
        // const-string: "play_remote_url"
        // type-ref: android.content.ContentValues
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // field-ref: com.vungle.warren.model.Report->adDuration:long
        // field-ref: com.vungle.warren.model.Report->adStartTime:long
        // field-ref: com.vungle.warren.model.Report->adToken:java.lang.String
        // field-ref: com.vungle.warren.model.Report->adType:java.lang.String
        // field-ref: com.vungle.warren.model.Report->appId:java.lang.String
        // field-ref: com.vungle.warren.model.Report->campaign:java.lang.String
        // field-ref: com.vungle.warren.model.Report->incentivized:boolean
        // field-ref: com.vungle.warren.model.Report->headerBidding:boolean
        // field-ref: com.vungle.warren.model.Report->ordinal:int
        // field-ref: com.vungle.warren.model.Report->placementId:java.lang.String
        // field-ref: com.vungle.warren.model.Report->templateId:java.lang.String
        // field-ref: com.vungle.warren.model.Report->ttDownload:long
        // field-ref: com.vungle.warren.model.Report->url:java.lang.String
        // field-ref: com.vungle.warren.model.Report->userID:java.lang.String
        // field-ref: com.vungle.warren.model.Report->videoLength:long
        // field-ref: com.vungle.warren.model.Report->videoViewed:int
        // field-ref: com.vungle.warren.model.Report->wasCTAClicked:boolean
        // field-ref: com.vungle.warren.model.ReportDBAdapter->gson:com.google.gson.Gson
        // field-ref: com.vungle.warren.model.Report->userActions:java.util.List
        // field-ref: com.vungle.warren.model.ReportDBAdapter->userActionsType:java.lang.reflect.Type
        // field-ref: com.vungle.warren.model.ReportDBAdapter->gson:com.google.gson.Gson
        // field-ref: com.vungle.warren.model.Report->clickedThrough:java.util.List
        // field-ref: com.vungle.warren.model.ReportDBAdapter->stringType:java.lang.reflect.Type
        // field-ref: com.vungle.warren.model.ReportDBAdapter->gson:com.google.gson.Gson
        // field-ref: com.vungle.warren.model.Report->errors:java.util.List
        // field-ref: com.vungle.warren.model.ReportDBAdapter->stringType:java.lang.reflect.Type
        // field-ref: com.vungle.warren.model.Report->status:int
        // field-ref: com.vungle.warren.model.Report->adSize:java.lang.String
        // field-ref: com.vungle.warren.model.Report->initTimeStamp:long
        // field-ref: com.vungle.warren.model.Report->assetDownloadDuration:long
        // field-ref: com.vungle.warren.model.Report->playRemoteUrl:boolean
        // invoke: android.content.ContentValues.<init>():void
        // invoke: com.vungle.warren.model.Report.getId():java.lang.String
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Long):void
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Long):void
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Boolean):void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Boolean):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Integer):void
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Long):void
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Long):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Integer):void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Boolean):void
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
        // invoke: com.google.gson.Gson.toJson(java.lang.Object, java.lang.reflect.Type):java.lang.String
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
        // invoke: com.google.gson.Gson.toJson(java.lang.Object, java.lang.reflect.Type):java.lang.String
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
        // invoke: com.google.gson.Gson.toJson(java.lang.Object, java.lang.reflect.Type):java.lang.String
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Integer):void
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Long):void
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Long):void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Boolean):void
    }
    public toContentValues(java.lang.Object):android.content.ContentValues {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: com.vungle.warren.model.Report
        // invoke: com.vungle.warren.model.ReportDBAdapter.toContentValues(com.vungle.warren.model.Report):android.content.ContentValues
    }
}
