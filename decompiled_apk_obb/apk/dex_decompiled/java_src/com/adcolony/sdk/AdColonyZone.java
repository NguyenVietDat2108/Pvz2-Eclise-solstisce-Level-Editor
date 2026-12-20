package com.adcolony.sdk;
// SourceFile: SourceFile from classes.dex
public class AdColonyZone {
    public static final int BANNER;
    public static final int INTERSTITIAL;
    public static final int NATIVE;
    static final int l;
    static final int m;
    static final int n;
    static final int o;
    private java.lang.String a;
    private java.lang.String b;
    private int c;
    private int d;
    private int e;
    private int f;
    private int g;
    private int h;
    private int i;
    private boolean j;
    private boolean k;

    <init>(java.lang.String):void {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.adcolony.sdk.AdColonyZone->c:int
        // field-ref: com.adcolony.sdk.AdColonyZone->a:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    private a(int):int {
        // registers=3, insnsUnits=33, instructions=18, tries=0
        // invoke: com.adcolony.sdk.a.e():boolean
        // invoke: com.adcolony.sdk.a.c():com.adcolony.sdk.i
        // invoke: com.adcolony.sdk.i.D():boolean
        // invoke: com.adcolony.sdk.a.c():com.adcolony.sdk.i
        // invoke: com.adcolony.sdk.i.E():boolean
        // invoke: com.adcolony.sdk.AdColonyZone.c():void
    }
    private a(java.lang.String):java.lang.String {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // const-string: ""
        // invoke: com.adcolony.sdk.AdColonyZone.a(java.lang.String, java.lang.String):java.lang.String
    }
    private a(java.lang.String, java.lang.String):java.lang.String {
        // registers=4, insnsUnits=32, instructions=17, tries=0
        // invoke: com.adcolony.sdk.a.e():boolean
        // invoke: com.adcolony.sdk.a.c():com.adcolony.sdk.i
        // invoke: com.adcolony.sdk.i.D():boolean
        // invoke: com.adcolony.sdk.a.c():com.adcolony.sdk.i
        // invoke: com.adcolony.sdk.i.E():boolean
        // invoke: com.adcolony.sdk.AdColonyZone.c():void
    }
    private a(boolean):boolean {
        // registers=3, insnsUnits=33, instructions=18, tries=0
        // invoke: com.adcolony.sdk.a.e():boolean
        // invoke: com.adcolony.sdk.a.c():com.adcolony.sdk.i
        // invoke: com.adcolony.sdk.i.D():boolean
        // invoke: com.adcolony.sdk.a.c():com.adcolony.sdk.i
        // invoke: com.adcolony.sdk.i.E():boolean
        // invoke: com.adcolony.sdk.AdColonyZone.c():void
    }
    private c():void {
        // registers=3, insnsUnits=17, instructions=8, tries=0
        // const-string: "The AdColonyZone API is not available while AdColony is disabled."
        // type-ref: com.adcolony.sdk.z$a
        // field-ref: com.adcolony.sdk.z->i:com.adcolony.sdk.z
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
    }
    a():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.AdColonyZone->i:int
    }
    a(com.adcolony.sdk.c0):void {
        // registers=4, insnsUnits=92, instructions=48, tries=0
        // const-string: "reward"
        // const-string: "reward_name"
        // const-string: "reward_amount"
        // const-string: "views_per_reward"
        // const-string: "views_until_reward"
        // const-string: "rewarded"
        // const-string: "status"
        // const-string: "type"
        // const-string: "play_interval"
        // const-string: "zone_id"
        // field-ref: com.adcolony.sdk.AdColonyZone->b:java.lang.String
        // field-ref: com.adcolony.sdk.AdColonyZone->h:int
        // field-ref: com.adcolony.sdk.AdColonyZone->f:int
        // field-ref: com.adcolony.sdk.AdColonyZone->e:int
        // field-ref: com.adcolony.sdk.AdColonyZone->k:boolean
        // field-ref: com.adcolony.sdk.AdColonyZone->c:int
        // field-ref: com.adcolony.sdk.AdColonyZone->d:int
        // field-ref: com.adcolony.sdk.AdColonyZone->g:int
        // field-ref: com.adcolony.sdk.AdColonyZone->a:java.lang.String
        // field-ref: com.adcolony.sdk.AdColonyZone->c:int
        // field-ref: com.adcolony.sdk.AdColonyZone->j:boolean
        // invoke: com.adcolony.sdk.c0.b():org.json.JSONObject
        // invoke: com.adcolony.sdk.x.g(org.json.JSONObject, java.lang.String):org.json.JSONObject
        // invoke: com.adcolony.sdk.x.i(org.json.JSONObject, java.lang.String):java.lang.String
        // invoke: com.adcolony.sdk.x.e(org.json.JSONObject, java.lang.String):int
        // invoke: com.adcolony.sdk.x.e(org.json.JSONObject, java.lang.String):int
        // invoke: com.adcolony.sdk.x.e(org.json.JSONObject, java.lang.String):int
        // invoke: com.adcolony.sdk.x.c(org.json.JSONObject, java.lang.String):boolean
        // invoke: com.adcolony.sdk.x.e(org.json.JSONObject, java.lang.String):int
        // invoke: com.adcolony.sdk.x.e(org.json.JSONObject, java.lang.String):int
        // invoke: com.adcolony.sdk.x.e(org.json.JSONObject, java.lang.String):int
        // invoke: com.adcolony.sdk.x.i(org.json.JSONObject, java.lang.String):java.lang.String
    }
    b(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.AdColonyZone->i:int
    }
    b():boolean {
        // registers=2, insnsUnits=8, instructions=6, tries=0
        // field-ref: com.adcolony.sdk.AdColonyZone->c:int
    }
    c(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.AdColonyZone->c:int
    }
    public getPlayFrequency():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.adcolony.sdk.AdColonyZone->g:int
        // invoke: com.adcolony.sdk.AdColonyZone.a(int):int
    }
    public getRemainingViewsUntilReward():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.adcolony.sdk.AdColonyZone->e:int
        // invoke: com.adcolony.sdk.AdColonyZone.a(int):int
    }
    public getRewardAmount():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.adcolony.sdk.AdColonyZone->h:int
        // invoke: com.adcolony.sdk.AdColonyZone.a(int):int
    }
    public getRewardName():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.adcolony.sdk.AdColonyZone->b:java.lang.String
        // invoke: com.adcolony.sdk.AdColonyZone.a(java.lang.String):java.lang.String
    }
    public getViewsPerReward():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.adcolony.sdk.AdColonyZone->f:int
        // invoke: com.adcolony.sdk.AdColonyZone.a(int):int
    }
    public getZoneID():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.adcolony.sdk.AdColonyZone->a:java.lang.String
        // invoke: com.adcolony.sdk.AdColonyZone.a(java.lang.String):java.lang.String
    }
    public getZoneType():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.AdColonyZone->d:int
    }
    public isRewarded():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.AdColonyZone->k:boolean
    }
    public isValid():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.adcolony.sdk.AdColonyZone->j:boolean
        // invoke: com.adcolony.sdk.AdColonyZone.a(boolean):boolean
    }
}
