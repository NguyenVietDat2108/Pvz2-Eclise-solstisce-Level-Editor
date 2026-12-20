package com.vungle.warren;
// SourceFile: AdRequest.java from classes2.dex
public final class AdRequest implements java.io.Serializable {
    private final long adCount;
    private final com.vungle.warren.AdMarkup adMarkup;
    private final java.lang.String placementId;
    public java.util.concurrent.atomic.AtomicLong timeStamp;
    private final int type;

    public <init>(java.lang.String):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.vungle.warren.AdRequest.<init>(java.lang.String, com.vungle.warren.AdMarkup):void
    }
    public <init>(java.lang.String, int, long):void {
        // registers=8, insnsUnits=22, instructions=11, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicLong
        // field-ref: com.vungle.warren.AdRequest->timeStamp:java.util.concurrent.atomic.AtomicLong
        // field-ref: com.vungle.warren.AdRequest->placementId:java.lang.String
        // field-ref: com.vungle.warren.AdRequest->adMarkup:com.vungle.warren.AdMarkup
        // field-ref: com.vungle.warren.AdRequest->type:int
        // field-ref: com.vungle.warren.AdRequest->adCount:long
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicLong.<init>(long):void
    }
    public <init>(java.lang.String, com.vungle.warren.AdMarkup):void {
        // registers=6, insnsUnits=24, instructions=12, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicLong
        // field-ref: com.vungle.warren.AdRequest->timeStamp:java.util.concurrent.atomic.AtomicLong
        // field-ref: com.vungle.warren.AdRequest->placementId:java.lang.String
        // field-ref: com.vungle.warren.AdRequest->adMarkup:com.vungle.warren.AdMarkup
        // field-ref: com.vungle.warren.AdRequest->type:int
        // field-ref: com.vungle.warren.AdRequest->adCount:long
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicLong.<init>(long):void
    }
    public equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=55, instructions=33, tries=0
        // type-ref: com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdRequest->type:int
        // field-ref: com.vungle.warren.AdRequest->type:int
        // field-ref: com.vungle.warren.AdRequest->placementId:java.lang.String
        // field-ref: com.vungle.warren.AdRequest->placementId:java.lang.String
        // field-ref: com.vungle.warren.AdRequest->adMarkup:com.vungle.warren.AdMarkup
        // field-ref: com.vungle.warren.AdRequest->adMarkup:com.vungle.warren.AdMarkup
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.vungle.warren.AdMarkup.equals(java.lang.Object):boolean
    }
    public getAdCount():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.AdRequest->adCount:long
    }
    public getEventId():java.lang.String {
        // registers=2, insnsUnits=11, instructions=7, tries=0
        // field-ref: com.vungle.warren.AdRequest->adMarkup:com.vungle.warren.AdMarkup
        // invoke: com.vungle.warren.AdMarkup.getEventId():java.lang.String
    }
    public getImpression():java.lang.String[] {
        // registers=2, insnsUnits=11, instructions=7, tries=0
        // field-ref: com.vungle.warren.AdRequest->adMarkup:com.vungle.warren.AdMarkup
        // invoke: com.vungle.warren.AdMarkup.getImpression():java.lang.String[]
    }
    public getPlacementId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.AdRequest->placementId:java.lang.String
    }
    public getType():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.AdRequest->type:int
    }
    public hashCode():int {
        // registers=3, insnsUnits=25, instructions=15, tries=0
        // field-ref: com.vungle.warren.AdRequest->placementId:java.lang.String
        // field-ref: com.vungle.warren.AdRequest->adMarkup:com.vungle.warren.AdMarkup
        // field-ref: com.vungle.warren.AdRequest->type:int
        // invoke: java.lang.String.hashCode():int
        // invoke: com.vungle.warren.AdMarkup.hashCode():int
    }
    public toString():java.lang.String {
        // registers=4, insnsUnits=60, instructions=25, tries=0
        // const-string: "AdRequest{placementId='"
        // const-string: ", adMarkup="
        // const-string: ", type="
        // const-string: ", adCount="
        // type-ref: java.lang.StringBuilder
        // field-ref: com.vungle.warren.AdRequest->placementId:java.lang.String
        // field-ref: com.vungle.warren.AdRequest->adMarkup:com.vungle.warren.AdMarkup
        // field-ref: com.vungle.warren.AdRequest->type:int
        // field-ref: com.vungle.warren.AdRequest->adCount:long
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
