package com.applovin.sdk;
// from classes.dex
public final class AppLovinSdkUtils$Size {
    private int a;
    private int b;

    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public <init>(int, int):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.applovin.sdk.AppLovinSdkUtils$Size->a:int
        // field-ref: com.applovin.sdk.AppLovinSdkUtils$Size->b:int
        // invoke: java.lang.Object.<init>():void
    }
    public equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=31, instructions=19, tries=0
        // type-ref: com.applovin.sdk.AppLovinSdkUtils$Size
        // type-ref: com.applovin.sdk.AppLovinSdkUtils$Size
        // field-ref: com.applovin.sdk.AppLovinSdkUtils$Size->a:int
        // field-ref: com.applovin.sdk.AppLovinSdkUtils$Size->b:int
        // invoke: com.applovin.sdk.AppLovinSdkUtils$Size.getWidth():int
        // invoke: com.applovin.sdk.AppLovinSdkUtils$Size.getHeight():int
    }
    public getHeight():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.sdk.AppLovinSdkUtils$Size->b:int
    }
    public getWidth():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.sdk.AppLovinSdkUtils$Size->a:int
    }
    public hashCode():int {
        // registers=4, insnsUnits=11, instructions=7, tries=0
        // field-ref: com.applovin.sdk.AppLovinSdkUtils$Size->b:int
        // field-ref: com.applovin.sdk.AppLovinSdkUtils$Size->a:int
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=25, instructions=11, tries=0
        // const-string: "x"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.sdk.AppLovinSdkUtils$Size->a:int
        // field-ref: com.applovin.sdk.AppLovinSdkUtils$Size->b:int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
