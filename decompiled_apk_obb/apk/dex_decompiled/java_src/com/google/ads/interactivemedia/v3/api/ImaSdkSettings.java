package com.google.ads.interactivemedia.v3.api;
// SourceFile: IMASDK from classes.dex
public final class ImaSdkSettings {
    public static final int DEFAULT_MAX_REDIRECTS;
    private boolean autoPlayAdBreaks;
    private boolean debugMode;
    private java.lang.String language;
    private int numRedirects;
    private boolean onScreenDetection;
    private java.lang.String playerType;
    private java.lang.String playerVersion;
    private java.lang.String ppid;
    private boolean restrictToCustomPlayer;

    public <init>():void {
        // registers=2, insnsUnits=19, instructions=11, tries=0
        // const-string: "en"
        // field-ref: com.google.ads.interactivemedia.v3.api.ImaSdkSettings->numRedirects:int
        // field-ref: com.google.ads.interactivemedia.v3.api.ImaSdkSettings->onScreenDetection:boolean
        // field-ref: com.google.ads.interactivemedia.v3.api.ImaSdkSettings->autoPlayAdBreaks:boolean
        // field-ref: com.google.ads.interactivemedia.v3.api.ImaSdkSettings->debugMode:boolean
        // field-ref: com.google.ads.interactivemedia.v3.api.ImaSdkSettings->language:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    public doesRestrictToCustomPlayer():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.api.ImaSdkSettings->restrictToCustomPlayer:boolean
    }
    public getAutoPlayAdBreaks():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.api.ImaSdkSettings->autoPlayAdBreaks:boolean
    }
    public getLanguage():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.api.ImaSdkSettings->language:java.lang.String
    }
    public getMaxRedirects():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.api.ImaSdkSettings->numRedirects:int
    }
    public getPlayerType():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.api.ImaSdkSettings->playerType:java.lang.String
    }
    public getPlayerVersion():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.api.ImaSdkSettings->playerVersion:java.lang.String
    }
    public getPpid():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.api.ImaSdkSettings->ppid:java.lang.String
    }
    public isDebugMode():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.api.ImaSdkSettings->debugMode:boolean
    }
    public setAutoPlayAdBreaks(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.api.ImaSdkSettings->autoPlayAdBreaks:boolean
    }
    public setDebugMode(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.api.ImaSdkSettings->debugMode:boolean
    }
    public setLanguage(java.lang.String):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.api.ImaSdkSettings->language:java.lang.String
    }
    public setMaxRedirects(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.api.ImaSdkSettings->numRedirects:int
    }
    public setPlayerType(java.lang.String):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.api.ImaSdkSettings->playerType:java.lang.String
    }
    public setPlayerVersion(java.lang.String):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.api.ImaSdkSettings->playerVersion:java.lang.String
    }
    public setPpid(java.lang.String):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.api.ImaSdkSettings->ppid:java.lang.String
    }
    public setRestrictToCustomPlayer(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.api.ImaSdkSettings->restrictToCustomPlayer:boolean
    }
    public toString():java.lang.String {
        // registers=11, insnsUnits=132, instructions=59, tries=0
        // const-string: "ImaSdkSettings [ppid="
        // const-string: ", numRedirects="
        // const-string: ", playerType="
        // const-string: ", playerVersion="
        // const-string: ", onScreenDetection="
        // const-string: ", language="
        // const-string: ", restrictToCustom="
        // const-string: ", autoPlayAdBreaks="
        // const-string: "]"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.ads.interactivemedia.v3.api.ImaSdkSettings->ppid:java.lang.String
        // field-ref: com.google.ads.interactivemedia.v3.api.ImaSdkSettings->numRedirects:int
        // field-ref: com.google.ads.interactivemedia.v3.api.ImaSdkSettings->playerType:java.lang.String
        // field-ref: com.google.ads.interactivemedia.v3.api.ImaSdkSettings->playerVersion:java.lang.String
        // field-ref: com.google.ads.interactivemedia.v3.api.ImaSdkSettings->onScreenDetection:boolean
        // field-ref: com.google.ads.interactivemedia.v3.api.ImaSdkSettings->language:java.lang.String
        // field-ref: com.google.ads.interactivemedia.v3.api.ImaSdkSettings->restrictToCustomPlayer:boolean
        // field-ref: com.google.ads.interactivemedia.v3.api.ImaSdkSettings->autoPlayAdBreaks:boolean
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
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
