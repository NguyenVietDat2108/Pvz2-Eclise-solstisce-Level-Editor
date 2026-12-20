package com.vungle.warren.model;
// SourceFile: Report.java from classes2.dex
public class Report {
    public static final int FAILED;
    public static final int NEW;
    public static final int READY;
    public static final int SENDING;
    long adDuration;
    java.lang.String adSize;
    long adStartTime;
    java.lang.String adToken;
    java.lang.String adType;
    java.lang.String advertisementID;
    java.lang.String appId;
    public long assetDownloadDuration;
    java.lang.String campaign;
    final java.util.List clickedThrough;
    final java.util.List errors;
    boolean headerBidding;
    boolean incentivized;
    public long initTimeStamp;
    int ordinal;
    java.lang.String placementId;
    boolean playRemoteUrl;
    int status;
    java.lang.String templateId;
    long ttDownload;
    java.lang.String url;
    final java.util.List userActions;
    java.lang.String userID;
    long videoLength;
    int videoViewed;
    boolean wasCTAClicked;

    <init>():void {
        // registers=2, insnsUnits=28, instructions=13, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // field-ref: com.vungle.warren.model.Report->status:int
        // field-ref: com.vungle.warren.model.Report->userActions:java.util.List
        // field-ref: com.vungle.warren.model.Report->clickedThrough:java.util.List
        // field-ref: com.vungle.warren.model.Report->errors:java.util.List
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>():void
    }
    public <init>(com.vungle.warren.model.Advertisement, com.vungle.warren.model.Placement, long, com.vungle.warren.SessionData):void {
        // registers=13, insnsUnits=10, instructions=8, tries=0
        // invoke: com.vungle.warren.model.Report.<init>(com.vungle.warren.model.Advertisement, com.vungle.warren.model.Placement, long, java.lang.String, com.vungle.warren.SessionData):void
    }
    public <init>(com.vungle.warren.model.Advertisement, com.vungle.warren.model.Placement, long, java.lang.String, com.vungle.warren.SessionData):void {
        // registers=8, insnsUnits=170, instructions=86, tries=0
        // const-string: "vungle_mraid"
        // const-string: "Unknown ad type, cannot process!"
        // const-string: "vungle_local"
        // const-string: ""
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.vungle.warren.model.Report->status:int
        // field-ref: com.vungle.warren.model.Report->userActions:java.util.List
        // field-ref: com.vungle.warren.model.Report->clickedThrough:java.util.List
        // field-ref: com.vungle.warren.model.Report->errors:java.util.List
        // field-ref: com.vungle.warren.model.Report->placementId:java.lang.String
        // field-ref: com.vungle.warren.model.Report->adToken:java.lang.String
        // field-ref: com.vungle.warren.model.Report->advertisementID:java.lang.String
        // field-ref: com.vungle.warren.model.Report->appId:java.lang.String
        // field-ref: com.vungle.warren.model.Report->incentivized:boolean
        // field-ref: com.vungle.warren.model.Report->headerBidding:boolean
        // field-ref: com.vungle.warren.model.Report->adStartTime:long
        // field-ref: com.vungle.warren.model.Report->url:java.lang.String
        // field-ref: com.vungle.warren.model.Report->ttDownload:long
        // field-ref: com.vungle.warren.model.Report->campaign:java.lang.String
        // field-ref: com.vungle.warren.model.Report->initTimeStamp:long
        // field-ref: com.vungle.warren.model.Report->assetDownloadDuration:long
        // field-ref: com.vungle.warren.model.Report->adType:java.lang.String
        // field-ref: com.vungle.warren.model.Report->adType:java.lang.String
        // field-ref: com.vungle.warren.model.Report->templateId:java.lang.String
        // field-ref: com.vungle.warren.model.Report->userID:java.lang.String
        // field-ref: com.vungle.warren.model.Report->userID:java.lang.String
        // field-ref: com.vungle.warren.model.Report->ordinal:int
        // field-ref: com.vungle.warren.model.Report->adSize:java.lang.String
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.vungle.warren.model.Placement.getId():java.lang.String
        // invoke: com.vungle.warren.model.Advertisement.getAdToken():java.lang.String
        // invoke: com.vungle.warren.model.Advertisement.getId():java.lang.String
        // invoke: com.vungle.warren.model.Advertisement.getAppID():java.lang.String
        // invoke: com.vungle.warren.model.Placement.isIncentivized():boolean
        // invoke: com.vungle.warren.model.Placement.isHeaderBidding():boolean
        // invoke: com.vungle.warren.model.Advertisement.getUrl():java.lang.String
        // invoke: com.vungle.warren.model.Advertisement.getCampaign():java.lang.String
        // invoke: com.vungle.warren.SessionData.getInitTimeStamp():long
        // invoke: com.vungle.warren.model.Advertisement.getAssetDownloadDuration():long
        // invoke: com.vungle.warren.model.Advertisement.getAdType():int
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: com.vungle.warren.model.Advertisement.getTemplateId():java.lang.String
        // invoke: com.vungle.warren.model.Advertisement.getAdConfig():com.vungle.warren.AdConfig
        // invoke: com.vungle.warren.AdConfig.getOrdinal():int
        // invoke: com.vungle.warren.model.Advertisement.getAdConfig():com.vungle.warren.AdConfig
        // invoke: com.vungle.warren.AdConfig.getAdSize():com.vungle.warren.AdConfig$AdSize
        // invoke: com.vungle.warren.AdConfig$AdSize.isNonMrecBannerAdSize(com.vungle.warren.AdConfig$AdSize):boolean
        // invoke: com.vungle.warren.AdConfig$AdSize.getName():java.lang.String
    }
    public equals(java.lang.Object):boolean {
        // registers=9, insnsUnits=360, instructions=212, tries=23
        // type-ref: com.vungle.warren.model.Report
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: com.vungle.warren.model.Report$UserAction
        // field-ref: com.vungle.warren.model.Report->placementId:java.lang.String
        // field-ref: com.vungle.warren.model.Report->placementId:java.lang.String
        // field-ref: com.vungle.warren.model.Report->adToken:java.lang.String
        // field-ref: com.vungle.warren.model.Report->adToken:java.lang.String
        // field-ref: com.vungle.warren.model.Report->appId:java.lang.String
        // field-ref: com.vungle.warren.model.Report->appId:java.lang.String
        // field-ref: com.vungle.warren.model.Report->incentivized:boolean
        // field-ref: com.vungle.warren.model.Report->incentivized:boolean
        // field-ref: com.vungle.warren.model.Report->headerBidding:boolean
        // field-ref: com.vungle.warren.model.Report->headerBidding:boolean
        // field-ref: com.vungle.warren.model.Report->adStartTime:long
        // field-ref: com.vungle.warren.model.Report->adStartTime:long
        // field-ref: com.vungle.warren.model.Report->url:java.lang.String
        // field-ref: com.vungle.warren.model.Report->url:java.lang.String
        // field-ref: com.vungle.warren.model.Report->videoLength:long
        // field-ref: com.vungle.warren.model.Report->videoLength:long
        // field-ref: com.vungle.warren.model.Report->adDuration:long
        // field-ref: com.vungle.warren.model.Report->adDuration:long
        // field-ref: com.vungle.warren.model.Report->ttDownload:long
        // field-ref: com.vungle.warren.model.Report->ttDownload:long
        // field-ref: com.vungle.warren.model.Report->campaign:java.lang.String
        // field-ref: com.vungle.warren.model.Report->campaign:java.lang.String
        // field-ref: com.vungle.warren.model.Report->adType:java.lang.String
        // field-ref: com.vungle.warren.model.Report->adType:java.lang.String
        // field-ref: com.vungle.warren.model.Report->templateId:java.lang.String
        // field-ref: com.vungle.warren.model.Report->templateId:java.lang.String
        // field-ref: com.vungle.warren.model.Report->wasCTAClicked:boolean
        // field-ref: com.vungle.warren.model.Report->wasCTAClicked:boolean
        // field-ref: com.vungle.warren.model.Report->userID:java.lang.String
        // field-ref: com.vungle.warren.model.Report->userID:java.lang.String
        // field-ref: com.vungle.warren.model.Report->initTimeStamp:long
        // field-ref: com.vungle.warren.model.Report->initTimeStamp:long
        // field-ref: com.vungle.warren.model.Report->assetDownloadDuration:long
        // field-ref: com.vungle.warren.model.Report->assetDownloadDuration:long
        // field-ref: com.vungle.warren.model.Report->clickedThrough:java.util.List
        // field-ref: com.vungle.warren.model.Report->clickedThrough:java.util.List
        // field-ref: com.vungle.warren.model.Report->clickedThrough:java.util.List
        // field-ref: com.vungle.warren.model.Report->clickedThrough:java.util.List
        // field-ref: com.vungle.warren.model.Report->clickedThrough:java.util.List
        // field-ref: com.vungle.warren.model.Report->errors:java.util.List
        // field-ref: com.vungle.warren.model.Report->errors:java.util.List
        // field-ref: com.vungle.warren.model.Report->errors:java.util.List
        // field-ref: com.vungle.warren.model.Report->errors:java.util.List
        // field-ref: com.vungle.warren.model.Report->errors:java.util.List
        // field-ref: com.vungle.warren.model.Report->userActions:java.util.List
        // field-ref: com.vungle.warren.model.Report->userActions:java.util.List
        // field-ref: com.vungle.warren.model.Report->userActions:java.util.List
        // field-ref: com.vungle.warren.model.Report->userActions:java.util.List
        // field-ref: com.vungle.warren.model.Report->userActions:java.util.List
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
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
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.util.List.size():int
        // invoke: java.util.List.size():int
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.util.List.size():int
        // invoke: java.util.List.size():int
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: com.vungle.warren.model.Report$UserAction.equals(java.lang.Object):boolean
    }
    public getAdDuration():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.model.Report->adDuration:long
    }
    public getAdStartTime():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.model.Report->adStartTime:long
    }
    public getAdvertisementID():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.model.Report->advertisementID:java.lang.String
    }
    public getId():java.lang.String {
        // registers=4, insnsUnits=25, instructions=11, tries=0
        // const-string: "_"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.vungle.warren.model.Report->placementId:java.lang.String
        // field-ref: com.vungle.warren.model.Report->adStartTime:long
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public getPlacementId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.model.Report->placementId:java.lang.String
    }
    public getStatus():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.model.Report->status:int
    }
    public getUserID():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.model.Report->userID:java.lang.String
    }
    public hashCode():int {
        // registers=7, insnsUnits=184, instructions=114, tries=1
        // field-ref: com.vungle.warren.model.Report->placementId:java.lang.String
        // field-ref: com.vungle.warren.model.Report->adToken:java.lang.String
        // field-ref: com.vungle.warren.model.Report->appId:java.lang.String
        // field-ref: com.vungle.warren.model.Report->incentivized:boolean
        // field-ref: com.vungle.warren.model.Report->headerBidding:boolean
        // field-ref: com.vungle.warren.model.Report->adStartTime:long
        // field-ref: com.vungle.warren.model.Report->url:java.lang.String
        // field-ref: com.vungle.warren.model.Report->videoLength:long
        // field-ref: com.vungle.warren.model.Report->adDuration:long
        // field-ref: com.vungle.warren.model.Report->ttDownload:long
        // field-ref: com.vungle.warren.model.Report->initTimeStamp:long
        // field-ref: com.vungle.warren.model.Report->assetDownloadDuration:long
        // field-ref: com.vungle.warren.model.Report->campaign:java.lang.String
        // field-ref: com.vungle.warren.model.Report->userActions:java.util.List
        // field-ref: com.vungle.warren.model.Report->clickedThrough:java.util.List
        // field-ref: com.vungle.warren.model.Report->errors:java.util.List
        // field-ref: com.vungle.warren.model.Report->adType:java.lang.String
        // field-ref: com.vungle.warren.model.Report->templateId:java.lang.String
        // field-ref: com.vungle.warren.model.Report->userID:java.lang.String
        // field-ref: com.vungle.warren.model.Report->wasCTAClicked:boolean
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.util.List.hashCode():int
        // invoke: java.util.List.hashCode():int
        // invoke: java.util.List.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
    }
    public isCTAClicked():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.model.Report->wasCTAClicked:boolean
    }
    public recordAction(java.lang.String, java.lang.String, long):void {
        // registers=7, insnsUnits=32, instructions=18, tries=1
        // const-string: "download"
        // type-ref: com.vungle.warren.model.Report$UserAction
        // field-ref: com.vungle.warren.model.Report->userActions:java.util.List
        // field-ref: com.vungle.warren.model.Report->clickedThrough:java.util.List
        // field-ref: com.vungle.warren.model.Report->wasCTAClicked:boolean
        // invoke: com.vungle.warren.model.Report$UserAction.<init>(java.lang.String, java.lang.String, long):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public recordError(java.lang.String):void {
        // registers=3, insnsUnits=11, instructions=8, tries=1
        // field-ref: com.vungle.warren.model.Report->errors:java.util.List
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public recordProgress(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.model.Report->videoViewed:int
    }
    public setAdDuration(long):void {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.model.Report->adDuration:long
    }
    public setAllAssetDownloaded(boolean):void {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // field-ref: com.vungle.warren.model.Report->playRemoteUrl:boolean
    }
    public setStatus(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.model.Report->status:int
    }
    public setTtDownload(long):void {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.model.Report->ttDownload:long
    }
    public setVideoLength(long):void {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.model.Report->videoLength:long
    }
    public toReportBody():com.google.gson.JsonObject {
        // registers=9, insnsUnits=369, instructions=174, tries=1
        // const-string: "placement_reference_id"
        // const-string: "ad_token"
        // const-string: "app_id"
        // const-string: "incentivized"
        // const-string: "header_bidding"
        // const-string: "play_remote_assets"
        // const-string: "adStartTime"
        // const-string: "url"
        // const-string: "adDuration"
        // const-string: "ttDownload"
        // const-string: "campaign"
        // const-string: "adType"
        // const-string: "templateId"
        // const-string: "init_timestamp"
        // const-string: "asset_download_duration"
        // const-string: "ad_size"
        // const-string: "startTime"
        // const-string: "videoViewed"
        // const-string: "videoLength"
        // const-string: "userActions"
        // const-string: "plays"
        // const-string: "errors"
        // const-string: "clickedThrough"
        // const-string: "user"
        // const-string: "ordinal_view"
        // type-ref: com.google.gson.JsonObject
        // type-ref: com.google.gson.JsonArray
        // type-ref: com.google.gson.JsonObject
        // type-ref: com.google.gson.JsonArray
        // type-ref: com.vungle.warren.model.Report$UserAction
        // type-ref: com.google.gson.JsonArray
        // type-ref: java.lang.String
        // type-ref: com.google.gson.JsonArray
        // type-ref: java.lang.String
        // field-ref: com.vungle.warren.model.Report->placementId:java.lang.String
        // field-ref: com.vungle.warren.model.Report->adToken:java.lang.String
        // field-ref: com.vungle.warren.model.Report->appId:java.lang.String
        // field-ref: com.vungle.warren.model.Report->incentivized:boolean
        // field-ref: com.vungle.warren.model.Report->headerBidding:boolean
        // field-ref: com.vungle.warren.model.Report->playRemoteUrl:boolean
        // field-ref: com.vungle.warren.model.Report->adStartTime:long
        // field-ref: com.vungle.warren.model.Report->url:java.lang.String
        // field-ref: com.vungle.warren.model.Report->url:java.lang.String
        // field-ref: com.vungle.warren.model.Report->adDuration:long
        // field-ref: com.vungle.warren.model.Report->ttDownload:long
        // field-ref: com.vungle.warren.model.Report->campaign:java.lang.String
        // field-ref: com.vungle.warren.model.Report->adType:java.lang.String
        // field-ref: com.vungle.warren.model.Report->templateId:java.lang.String
        // field-ref: com.vungle.warren.model.Report->initTimeStamp:long
        // field-ref: com.vungle.warren.model.Report->assetDownloadDuration:long
        // field-ref: com.vungle.warren.model.Report->adSize:java.lang.String
        // field-ref: com.vungle.warren.model.Report->adSize:java.lang.String
        // field-ref: com.vungle.warren.model.Report->adStartTime:long
        // field-ref: com.vungle.warren.model.Report->videoViewed:int
        // field-ref: com.vungle.warren.model.Report->videoLength:long
        // field-ref: com.vungle.warren.model.Report->userActions:java.util.List
        // field-ref: com.vungle.warren.model.Report->errors:java.util.List
        // field-ref: com.vungle.warren.model.Report->clickedThrough:java.util.List
        // field-ref: com.vungle.warren.model.Report->incentivized:boolean
        // field-ref: com.vungle.warren.model.Report->userID:java.lang.String
        // field-ref: com.vungle.warren.model.Report->userID:java.lang.String
        // field-ref: com.vungle.warren.model.Report->ordinal:int
        // invoke: com.google.gson.JsonObject.<init>():void
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.String):void
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.String):void
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.String):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.Number):void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.Boolean):void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.Boolean):void
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.Number):void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.String):void
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.Number):void
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.Number):void
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.String):void
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.String):void
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.String):void
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.Number):void
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.Number):void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.String):void
        // invoke: com.google.gson.JsonArray.<init>():void
        // invoke: com.google.gson.JsonObject.<init>():void
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.Number):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.Number):void
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.Number):void
        // invoke: com.google.gson.JsonArray.<init>():void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.vungle.warren.model.Report$UserAction.toJson():com.google.gson.JsonObject
        // invoke: com.google.gson.JsonArray.add(com.google.gson.JsonElement):void
        // invoke: com.google.gson.JsonObject.add(java.lang.String, com.google.gson.JsonElement):void
        // invoke: com.google.gson.JsonArray.add(com.google.gson.JsonElement):void
        // invoke: com.google.gson.JsonObject.add(java.lang.String, com.google.gson.JsonElement):void
        // invoke: com.google.gson.JsonArray.<init>():void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.gson.JsonArray.add(java.lang.String):void
        // invoke: com.google.gson.JsonObject.add(java.lang.String, com.google.gson.JsonElement):void
        // invoke: com.google.gson.JsonArray.<init>():void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.gson.JsonArray.add(java.lang.String):void
        // invoke: com.google.gson.JsonObject.add(java.lang.String, com.google.gson.JsonElement):void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.String):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.Number):void
    }
}
