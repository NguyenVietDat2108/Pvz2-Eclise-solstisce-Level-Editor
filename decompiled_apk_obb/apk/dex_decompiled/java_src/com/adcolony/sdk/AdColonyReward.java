package com.adcolony.sdk;
// SourceFile: SourceFile from classes.dex
public class AdColonyReward {
    private int a;
    private java.lang.String b;
    private java.lang.String c;
    private boolean d;

    <init>(com.adcolony.sdk.c0):void {
        // registers=3, insnsUnits=40, instructions=20, tries=0
        // const-string: "reward_amount"
        // const-string: "reward_name"
        // const-string: "success"
        // const-string: "zone_id"
        // field-ref: com.adcolony.sdk.AdColonyReward->a:int
        // field-ref: com.adcolony.sdk.AdColonyReward->b:java.lang.String
        // field-ref: com.adcolony.sdk.AdColonyReward->d:boolean
        // field-ref: com.adcolony.sdk.AdColonyReward->c:java.lang.String
        // invoke: java.lang.Object.<init>():void
        // invoke: com.adcolony.sdk.c0.b():org.json.JSONObject
        // invoke: com.adcolony.sdk.x.e(org.json.JSONObject, java.lang.String):int
        // invoke: com.adcolony.sdk.x.i(org.json.JSONObject, java.lang.String):java.lang.String
        // invoke: com.adcolony.sdk.x.c(org.json.JSONObject, java.lang.String):boolean
        // invoke: com.adcolony.sdk.x.i(org.json.JSONObject, java.lang.String):java.lang.String
    }
    public getRewardAmount():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.AdColonyReward->a:int
    }
    public getRewardName():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.AdColonyReward->b:java.lang.String
    }
    public getZoneID():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.AdColonyReward->c:java.lang.String
    }
    public success():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.AdColonyReward->d:boolean
    }
}
