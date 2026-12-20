package com.google.ads.interactivemedia.v3.impl.data;
// SourceFile: IMASDK from classes.dex
public abstract class CompanionData {
    private java.lang.String companionId;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    private static create(java.lang.String, java.lang.String, java.lang.String, com.google.ads.interactivemedia.v3.impl.data.CompanionData$a):com.google.ads.interactivemedia.v3.impl.data.CompanionData {
        // registers=5, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.ads.interactivemedia.v3.impl.data.f
        // invoke: com.google.ads.interactivemedia.v3.impl.data.f.<init>(java.lang.String, java.lang.String, java.lang.String, com.google.ads.interactivemedia.v3.impl.data.CompanionData$a):void
    }
    public static create(java.lang.String, java.lang.String, java.lang.String, java.lang.String, com.google.ads.interactivemedia.v3.impl.data.CompanionData$a):com.google.ads.interactivemedia.v3.impl.data.CompanionData {
        // registers=5, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.CompanionData->companionId:java.lang.String
        // invoke: com.google.ads.interactivemedia.v3.impl.data.CompanionData.create(java.lang.String, java.lang.String, java.lang.String, com.google.ads.interactivemedia.v3.impl.data.CompanionData$a):com.google.ads.interactivemedia.v3.impl.data.CompanionData
    }
    public abstract clickThroughUrl():java.lang.String {
    }
    public companionId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.CompanionData->companionId:java.lang.String
    }
    public abstract size():java.lang.String {
    }
    public abstract src():java.lang.String {
    }
    public toString():java.lang.String {
        // registers=8, insnsUnits=125, instructions=59, tries=0
        // const-string: "CompanionData [companionId="
        // const-string: ", size="
        // const-string: ", src="
        // const-string: ", clickThroughUrl="
        // const-string: ", type="
        // const-string: "]"
        // type-ref: java.lang.StringBuilder
        // invoke: com.google.ads.interactivemedia.v3.impl.data.CompanionData.companionId():java.lang.String
        // invoke: com.google.ads.interactivemedia.v3.impl.data.CompanionData.size():java.lang.String
        // invoke: com.google.ads.interactivemedia.v3.impl.data.CompanionData.src():java.lang.String
        // invoke: com.google.ads.interactivemedia.v3.impl.data.CompanionData.clickThroughUrl():java.lang.String
        // invoke: com.google.ads.interactivemedia.v3.impl.data.CompanionData.type():com.google.ads.interactivemedia.v3.impl.data.CompanionData$a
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
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public abstract type():com.google.ads.interactivemedia.v3.impl.data.CompanionData$a {
    }
}
