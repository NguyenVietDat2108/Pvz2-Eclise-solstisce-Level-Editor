package com.applovin.impl.mediation;
// from classes.dex
public class MaxErrorImpl implements com.applovin.mediation.MaxError {
    private java.lang.String adLoadFailureInfo;
    private final int errorCode;
    private final java.lang.String errorMessage;

    public <init>(int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // const-string: ""
        // invoke: com.applovin.impl.mediation.MaxErrorImpl.<init>(int, java.lang.String):void
    }
    public <init>(int, java.lang.String):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.applovin.impl.mediation.MaxErrorImpl->errorCode:int
        // field-ref: com.applovin.impl.mediation.MaxErrorImpl->errorMessage:java.lang.String
        // invoke: java.lang.Object.<init>():void
        // invoke: com.applovin.impl.sdk.utils.StringUtils.emptyIfNull(java.lang.String):java.lang.String
    }
    public <init>(java.lang.String):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.applovin.impl.mediation.MaxErrorImpl.<init>(int, java.lang.String):void
    }
    public getAdLoadFailureInfo():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.MaxErrorImpl->adLoadFailureInfo:java.lang.String
    }
    public getCode():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.MaxErrorImpl->errorCode:int
    }
    public getErrorCode():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.MaxErrorImpl->errorCode:int
    }
    public getErrorMessage():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.MaxErrorImpl->errorMessage:java.lang.String
    }
    public getMessage():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.MaxErrorImpl->errorMessage:java.lang.String
    }
    public setAdLoadFailureInfo(java.lang.String):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.MaxErrorImpl->adLoadFailureInfo:java.lang.String
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=44, instructions=19, tries=0
        // const-string: "MaxError{code="
        // const-string: ", message='"
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.impl.mediation.MaxErrorImpl.getCode():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.impl.mediation.MaxErrorImpl.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
