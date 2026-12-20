package com.applovin.impl.sdk;
// from classes.dex
class e implements com.applovin.sdk.AppLovinUserSegment {
    private java.lang.String a;

    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public getName():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.e->a:java.lang.String
    }
    public setName(java.lang.String):void {
        // registers=5, insnsUnits=61, instructions=27, tries=0
        // const-string: "AppLovinUserSegment"
        // const-string: "Setting name greater than 32 characters: "
        // const-string: "Setting name that is not alphanumeric: "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.sdk.e->a:java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.i(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isAlphaNumeric(java.lang.String):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.i(java.lang.String, java.lang.String):void
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=27, instructions=12, tries=0
        // const-string: "AppLovinUserSegment{name="
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.impl.sdk.e.getName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
