package com.adcolony.sdk;
// SourceFile: SourceFile from classes.dex
public abstract class AdColonyAdViewListener {
    java.lang.String a;
    com.adcolony.sdk.AdColonyAdSize b;
    com.adcolony.sdk.j0 c;

    public <init>():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // const-string: ""
        // field-ref: com.adcolony.sdk.AdColonyAdViewListener->a:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    a():com.adcolony.sdk.AdColonyAdSize {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.AdColonyAdViewListener->b:com.adcolony.sdk.AdColonyAdSize
    }
    a(com.adcolony.sdk.AdColonyAdSize):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.AdColonyAdViewListener->b:com.adcolony.sdk.AdColonyAdSize
    }
    a(com.adcolony.sdk.j0):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.AdColonyAdViewListener->c:com.adcolony.sdk.j0
    }
    a(java.lang.String):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.AdColonyAdViewListener->a:java.lang.String
    }
    b():com.adcolony.sdk.j0 {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.AdColonyAdViewListener->c:com.adcolony.sdk.j0
    }
    c():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.AdColonyAdViewListener->a:java.lang.String
    }
    public onClicked(com.adcolony.sdk.AdColonyAdView):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onClosed(com.adcolony.sdk.AdColonyAdView):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onLeftApplication(com.adcolony.sdk.AdColonyAdView):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onOpened(com.adcolony.sdk.AdColonyAdView):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public abstract onRequestFilled(com.adcolony.sdk.AdColonyAdView):void {
    }
    public onRequestNotFilled(com.adcolony.sdk.AdColonyZone):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
}
