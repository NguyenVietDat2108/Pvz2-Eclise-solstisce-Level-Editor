package com.google.ads.interactivemedia.v3.impl.data;
// SourceFile: IMASDK from classes.dex
public class b implements com.google.ads.interactivemedia.v3.api.Ad {
    private java.lang.String adId;
    private com.google.ads.interactivemedia.v3.impl.data.c adPodInfo;
    private java.lang.String adSystem;
    private java.lang.String[] adWrapperCreativeIds;
    private java.lang.String[] adWrapperIds;
    private java.lang.String[] adWrapperSystems;
    private java.lang.String advertiserName;
    private java.lang.String clickThroughUrl;
    private java.lang.String contentType;
    private java.lang.String creativeAdId;
    private java.lang.String creativeId;
    private java.lang.String dealId;
    private java.lang.String description;
    private boolean disableUi;
    private double duration;
    private int height;
    private boolean isUiDisabled_;
    private boolean linear;
    private double skipTimeOffset;
    private boolean skippable;
    private java.lang.String surveyUrl;
    private java.lang.String title;
    private java.lang.String traffickingParameters;
    private java.util.Set uiElements;
    private java.lang.String universalAdIdRegistry;
    private java.lang.String universalAdIdValue;
    private int width;

    public <init>():void {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // type-ref: com.google.ads.interactivemedia.v3.impl.data.c
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.b->skipTimeOffset:double
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.b->adPodInfo:com.google.ads.interactivemedia.v3.impl.data.c
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.b->isUiDisabled_:boolean
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.ads.interactivemedia.v3.impl.data.c.<init>():void
    }
    public canDisableUi():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.b->disableUi:boolean
    }
    public equals(java.lang.Object):boolean {
        // registers=3, insnsUnits=8, instructions=5, tries=0
        // type-ref: java.lang.String[]
        // invoke: com.google.obf.kh.a(java.lang.Object, java.lang.Object, java.lang.String[]):boolean
    }
    public getAdId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.b->adId:java.lang.String
    }
    public getAdPodInfo():com.google.ads.interactivemedia.v3.api.AdPodInfo {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.b->adPodInfo:com.google.ads.interactivemedia.v3.impl.data.c
    }
    public getAdSystem():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.b->adSystem:java.lang.String
    }
    public getAdWrapperCreativeIds():java.lang.String[] {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.b->adWrapperCreativeIds:java.lang.String[]
    }
    public getAdWrapperIds():java.lang.String[] {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.b->adWrapperIds:java.lang.String[]
    }
    public getAdWrapperSystems():java.lang.String[] {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.b->adWrapperSystems:java.lang.String[]
    }
    public getAdvertiserName():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.b->advertiserName:java.lang.String
    }
    public getClickThruUrl():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.b->clickThroughUrl:java.lang.String
    }
    public getContentType():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.b->contentType:java.lang.String
    }
    public getCreativeAdId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.b->creativeAdId:java.lang.String
    }
    public getCreativeId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.b->creativeId:java.lang.String
    }
    public getDealId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.b->dealId:java.lang.String
    }
    public getDescription():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.b->description:java.lang.String
    }
    public getDuration():double {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.b->duration:double
    }
    public getHeight():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.b->height:int
    }
    public getSkipTimeOffset():double {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.b->skipTimeOffset:double
    }
    public getSurveyUrl():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.b->surveyUrl:java.lang.String
    }
    public getTitle():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.b->title:java.lang.String
    }
    public getTraffickingParameters():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.b->traffickingParameters:java.lang.String
    }
    public getUiElements():java.util.Set {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.b->uiElements:java.util.Set
    }
    public getUniversalAdIdRegistry():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.b->universalAdIdRegistry:java.lang.String
    }
    public getUniversalAdIdValue():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.b->universalAdIdValue:java.lang.String
    }
    public getWidth():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.b->width:int
    }
    public hashCode():int {
        // registers=2, insnsUnits=8, instructions=5, tries=0
        // type-ref: java.lang.String[]
        // invoke: com.google.obf.kj.a(java.lang.Object, java.lang.String[]):int
    }
    public isLinear():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.b->linear:boolean
    }
    public isSkippable():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.b->skippable:boolean
    }
    public isUiDisabled():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.b->isUiDisabled_:boolean
    }
    public setAdId(java.lang.String):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.b->adId:java.lang.String
    }
    public setAdPodInfo(com.google.ads.interactivemedia.v3.impl.data.c):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.b->adPodInfo:com.google.ads.interactivemedia.v3.impl.data.c
    }
    public setAdSystem(java.lang.String):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.b->adSystem:java.lang.String
    }
    public setAdWrapperCreativeIds(java.lang.String[]):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.b->adWrapperCreativeIds:java.lang.String[]
    }
    public setAdWrapperIds(java.lang.String[]):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.b->adWrapperIds:java.lang.String[]
    }
    public setAdWrapperSystems(java.lang.String[]):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.b->adWrapperSystems:java.lang.String[]
    }
    public setAdvertiserName(java.lang.String):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.b->advertiserName:java.lang.String
    }
    public setCanDisableUi(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.b->disableUi:boolean
    }
    public setClickThruUrl(java.lang.String):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.b->clickThroughUrl:java.lang.String
    }
    public setContentType(java.lang.String):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.b->contentType:java.lang.String
    }
    public setCreativeAdId(java.lang.String):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.b->creativeAdId:java.lang.String
    }
    public setCreativeId(java.lang.String):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.b->creativeId:java.lang.String
    }
    public setDealId(java.lang.String):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.b->dealId:java.lang.String
    }
    public setDescription(java.lang.String):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.b->description:java.lang.String
    }
    public setDuration(double):void {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.b->duration:double
    }
    public setHeight(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.b->height:int
    }
    public setLinear(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.b->linear:boolean
    }
    public setSkipTimeOffset(double):void {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.b->skipTimeOffset:double
    }
    public setSkippable(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.b->skippable:boolean
    }
    public setSurveyUrl(java.lang.String):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.b->surveyUrl:java.lang.String
    }
    public setTitle(java.lang.String):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.b->title:java.lang.String
    }
    public setTraffickingParameters(java.lang.String):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.b->traffickingParameters:java.lang.String
    }
    public setUiDisabled(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.b->isUiDisabled_:boolean
    }
    public setUiElements(java.util.Set):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.b->uiElements:java.util.Set
    }
    public setUniversalAdIdRegistry(java.lang.String):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.b->universalAdIdRegistry:java.lang.String
    }
    public setUniversalAdIdValue(java.lang.String):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.b->universalAdIdValue:java.lang.String
    }
    public setWidth(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.b->width:int
    }
    public toString():java.lang.String {
        // registers=32, insnsUnits=539, instructions=243, tries=0
        // const-string: "Ad [adId="
        // const-string: ", creativeId="
        // const-string: ", creativeAdId="
        // const-string: ", universalAdIdValue="
        // const-string: ", universalAdIdRegistry="
        // const-string: ", title="
        // const-string: ", description="
        // const-string: ", contentType="
        // const-string: ", adWrapperIds="
        // const-string: ", adWrapperSystems="
        // const-string: ", adWrapperCreativeIds="
        // const-string: ", adSystem="
        // const-string: ", advertiserName="
        // const-string: ", surveyUrl="
        // const-string: ", dealId="
        // const-string: ", linear="
        // const-string: ", skippable="
        // const-string: ", width="
        // const-string: ", height="
        // const-string: ", traffickingParameters="
        // const-string: ", clickThroughUrl="
        // const-string: ", duration="
        // const-string: ", adPodInfo="
        // const-string: ", uiElements="
        // const-string: ", disableUi="
        // const-string: ", skipTimeOffset="
        // const-string: "]"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.b->adId:java.lang.String
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.b->creativeId:java.lang.String
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.b->creativeAdId:java.lang.String
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.b->universalAdIdValue:java.lang.String
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.b->universalAdIdRegistry:java.lang.String
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.b->title:java.lang.String
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.b->description:java.lang.String
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.b->contentType:java.lang.String
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.b->adWrapperIds:java.lang.String[]
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.b->adWrapperSystems:java.lang.String[]
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.b->adWrapperCreativeIds:java.lang.String[]
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.b->adSystem:java.lang.String
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.b->advertiserName:java.lang.String
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.b->surveyUrl:java.lang.String
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.b->dealId:java.lang.String
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.b->linear:boolean
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.b->skippable:boolean
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.b->width:int
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.b->height:int
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.b->traffickingParameters:java.lang.String
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.b->clickThroughUrl:java.lang.String
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.b->duration:double
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.b->adPodInfo:com.google.ads.interactivemedia.v3.impl.data.c
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.b->uiElements:java.util.Set
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.b->disableUi:boolean
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.b->skipTimeOffset:double
        // invoke: java.util.Arrays.toString(java.lang.Object[]):java.lang.String
        // invoke: java.util.Arrays.toString(java.lang.Object[]):java.lang.String
        // invoke: java.util.Arrays.toString(java.lang.Object[]):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(double):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(double):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
