package com.adcolony.sdk;
// SourceFile: SourceFile from classes.dex
public class AdColonyCustomMessage {
    private java.lang.String a;
    private java.lang.String b;

    public <init>(java.lang.String, java.lang.String):void {
        // registers=4, insnsUnits=20, instructions=10, tries=0
        // field-ref: com.adcolony.sdk.AdColonyCustomMessage->a:java.lang.String
        // field-ref: com.adcolony.sdk.AdColonyCustomMessage->b:java.lang.String
        // invoke: java.lang.Object.<init>():void
        // invoke: com.adcolony.sdk.s0.e(java.lang.String):boolean
        // invoke: com.adcolony.sdk.s0.e(java.lang.String):boolean
    }
    static a(com.adcolony.sdk.AdColonyCustomMessage):java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.AdColonyCustomMessage->a:java.lang.String
    }
    static b(com.adcolony.sdk.AdColonyCustomMessage):java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.AdColonyCustomMessage->b:java.lang.String
    }
    public getMessage():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.AdColonyCustomMessage->b:java.lang.String
    }
    public getType():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.AdColonyCustomMessage->a:java.lang.String
    }
    public send():void {
        // registers=3, insnsUnits=11, instructions=5, tries=1
        // type-ref: com.adcolony.sdk.AdColonyCustomMessage$a
        // field-ref: com.adcolony.sdk.AdColony->a:java.util.concurrent.ExecutorService
        // invoke: com.adcolony.sdk.AdColonyCustomMessage$a.<init>(com.adcolony.sdk.AdColonyCustomMessage):void
        // invoke: java.util.concurrent.ExecutorService.execute(java.lang.Runnable):void
    }
    public set(java.lang.String, java.lang.String):com.adcolony.sdk.AdColonyCustomMessage {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // field-ref: com.adcolony.sdk.AdColonyCustomMessage->a:java.lang.String
        // field-ref: com.adcolony.sdk.AdColonyCustomMessage->b:java.lang.String
    }
}
