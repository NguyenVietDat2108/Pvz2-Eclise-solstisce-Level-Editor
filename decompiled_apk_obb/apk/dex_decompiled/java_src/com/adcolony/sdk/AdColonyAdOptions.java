package com.adcolony.sdk;
// SourceFile: SourceFile from classes.dex
public class AdColonyAdOptions {
    boolean a;
    boolean b;
    com.adcolony.sdk.AdColonyUserMetadata c;
    org.json.JSONObject d;

    public <init>():void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.adcolony.sdk.AdColonyAdOptions->d:org.json.JSONObject
        // invoke: java.lang.Object.<init>():void
        // invoke: com.adcolony.sdk.x.b():org.json.JSONObject
    }
    public enableConfirmationDialog(boolean):com.adcolony.sdk.AdColonyAdOptions {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // const-string: "confirmation_enabled"
        // field-ref: com.adcolony.sdk.AdColonyAdOptions->a:boolean
        // field-ref: com.adcolony.sdk.AdColonyAdOptions->d:org.json.JSONObject
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, boolean):boolean
    }
    public enableResultsDialog(boolean):com.adcolony.sdk.AdColonyAdOptions {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // const-string: "results_enabled"
        // field-ref: com.adcolony.sdk.AdColonyAdOptions->b:boolean
        // field-ref: com.adcolony.sdk.AdColonyAdOptions->d:org.json.JSONObject
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, boolean):boolean
    }
    public getOption(java.lang.String):java.lang.Object {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.adcolony.sdk.AdColonyAdOptions->d:org.json.JSONObject
        // invoke: com.adcolony.sdk.x.h(org.json.JSONObject, java.lang.String):java.lang.Object
    }
    public getUserMetadata():com.adcolony.sdk.AdColonyUserMetadata {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.AdColonyAdOptions->c:com.adcolony.sdk.AdColonyUserMetadata
    }
    public setOption(java.lang.String, double):com.adcolony.sdk.AdColonyAdOptions {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.adcolony.sdk.AdColonyAdOptions->d:org.json.JSONObject
        // invoke: com.adcolony.sdk.s0.e(java.lang.String):boolean
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, double):boolean
    }
    public setOption(java.lang.String, java.lang.String):com.adcolony.sdk.AdColonyAdOptions {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.adcolony.sdk.AdColonyAdOptions->d:org.json.JSONObject
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, java.lang.String):boolean
    }
    public setOption(java.lang.String, boolean):com.adcolony.sdk.AdColonyAdOptions {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.adcolony.sdk.AdColonyAdOptions->d:org.json.JSONObject
        // invoke: com.adcolony.sdk.s0.e(java.lang.String):boolean
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, boolean):boolean
    }
    public setUserMetadata(com.adcolony.sdk.AdColonyUserMetadata):com.adcolony.sdk.AdColonyAdOptions {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // const-string: "user_metadata"
        // field-ref: com.adcolony.sdk.AdColonyAdOptions->c:com.adcolony.sdk.AdColonyUserMetadata
        // field-ref: com.adcolony.sdk.AdColonyAdOptions->d:org.json.JSONObject
        // field-ref: com.adcolony.sdk.AdColonyUserMetadata->b:org.json.JSONObject
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, org.json.JSONObject):boolean
    }
}
