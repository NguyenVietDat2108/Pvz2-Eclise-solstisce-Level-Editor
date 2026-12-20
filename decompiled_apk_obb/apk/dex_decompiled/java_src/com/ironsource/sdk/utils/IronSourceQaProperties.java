package com.ironsource.sdk.utils;
// from classes2.dex
public class IronSourceQaProperties {
    private static com.ironsource.sdk.utils.IronSourceQaProperties a;
    private static java.util.Map b;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.util.HashMap
        // field-ref: com.ironsource.sdk.utils.IronSourceQaProperties->b:java.util.Map
        // invoke: java.util.HashMap.<init>():void
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static getInstance():com.ironsource.sdk.utils.IronSourceQaProperties {
        // registers=1, insnsUnits=14, instructions=7, tries=0
        // type-ref: com.ironsource.sdk.utils.IronSourceQaProperties
        // field-ref: com.ironsource.sdk.utils.IronSourceQaProperties->a:com.ironsource.sdk.utils.IronSourceQaProperties
        // field-ref: com.ironsource.sdk.utils.IronSourceQaProperties->a:com.ironsource.sdk.utils.IronSourceQaProperties
        // field-ref: com.ironsource.sdk.utils.IronSourceQaProperties->a:com.ironsource.sdk.utils.IronSourceQaProperties
        // invoke: com.ironsource.sdk.utils.IronSourceQaProperties.<init>():void
    }
    public static isInitialized():boolean {
        // registers=1, insnsUnits=8, instructions=6, tries=0
        // field-ref: com.ironsource.sdk.utils.IronSourceQaProperties->a:com.ironsource.sdk.utils.IronSourceQaProperties
    }
    public getParameters():java.util.Map {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.sdk.utils.IronSourceQaProperties->b:java.util.Map
    }
    public setQaParameter(java.lang.String, java.lang.String):void {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.ironsource.sdk.utils.IronSourceQaProperties->b:java.util.Map
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
}
