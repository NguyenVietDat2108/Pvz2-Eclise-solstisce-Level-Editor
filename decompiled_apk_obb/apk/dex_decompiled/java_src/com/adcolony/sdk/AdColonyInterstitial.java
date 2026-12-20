package com.adcolony.sdk;
// SourceFile: SourceFile from classes.dex
public class AdColonyInterstitial {
    public static final int ADCOLONY_IAP_ENGAGEMENT_END_CARD;
    public static final int ADCOLONY_IAP_ENGAGEMENT_OVERLAY;
    private com.adcolony.sdk.AdColonyInterstitialListener a;
    private com.adcolony.sdk.c b;
    private com.adcolony.sdk.AdColonyAdOptions c;
    private com.adcolony.sdk.j0 d;
    private int e;
    private java.lang.String f;
    private java.lang.String g;
    private java.lang.String h;
    private java.lang.String i;
    private java.lang.String j;
    private boolean k;
    private boolean l;
    private boolean m;

    <init>(java.lang.String, com.adcolony.sdk.AdColonyInterstitialListener, java.lang.String):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.adcolony.sdk.AdColonyInterstitial->a:com.adcolony.sdk.AdColonyInterstitialListener
        // field-ref: com.adcolony.sdk.AdColonyInterstitial->i:java.lang.String
        // field-ref: com.adcolony.sdk.AdColonyInterstitial->f:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    a():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: ""
        // field-ref: com.adcolony.sdk.AdColonyInterstitial->g:java.lang.String
    }
    a(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.AdColonyInterstitial->e:int
    }
    a(com.adcolony.sdk.AdColonyAdOptions):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.AdColonyInterstitial->c:com.adcolony.sdk.AdColonyAdOptions
    }
    a(com.adcolony.sdk.c):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.AdColonyInterstitial->b:com.adcolony.sdk.c
    }
    a(java.lang.String):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.AdColonyInterstitial->g:java.lang.String
    }
    a(org.json.JSONObject):void {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // type-ref: com.adcolony.sdk.j0
        // field-ref: com.adcolony.sdk.AdColonyInterstitial->f:java.lang.String
        // field-ref: com.adcolony.sdk.AdColonyInterstitial->d:com.adcolony.sdk.j0
        // invoke: org.json.JSONObject.length():int
        // invoke: com.adcolony.sdk.j0.<init>(org.json.JSONObject, java.lang.String):void
    }
    a(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.AdColonyInterstitial->k:boolean
    }
    a(com.adcolony.sdk.AdColonyZone):boolean {
        // registers=5, insnsUnits=35, instructions=20, tries=0
        // invoke: com.adcolony.sdk.AdColonyZone.getPlayFrequency():int
        // invoke: com.adcolony.sdk.AdColonyZone.a():int
        // invoke: com.adcolony.sdk.AdColonyZone.getPlayFrequency():int
        // invoke: com.adcolony.sdk.AdColonyZone.b(int):void
        // invoke: com.adcolony.sdk.AdColonyZone.a():int
        // invoke: com.adcolony.sdk.AdColonyZone.b(int):void
    }
    b():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.AdColonyInterstitial->f:java.lang.String
    }
    b(java.lang.String):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.AdColonyInterstitial->j:java.lang.String
    }
    b(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.AdColonyInterstitial->m:boolean
    }
    c():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.AdColonyInterstitial->j:java.lang.String
    }
    c(java.lang.String):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.AdColonyInterstitial->h:java.lang.String
    }
    public cancel():boolean {
        // registers=5, insnsUnits=50, instructions=26, tries=0
        // const-string: "id"
        // const-string: "AdSession.on_request_close"
        // type-ref: com.adcolony.sdk.AdColonyInterstitialActivity
        // type-ref: com.adcolony.sdk.c0
        // field-ref: com.adcolony.sdk.AdColonyInterstitial->b:com.adcolony.sdk.c
        // field-ref: com.adcolony.sdk.AdColonyInterstitial->b:com.adcolony.sdk.c
        // field-ref: com.adcolony.sdk.AdColonyInterstitial->b:com.adcolony.sdk.c
        // invoke: com.adcolony.sdk.a.b():android.content.Context
        // invoke: com.adcolony.sdk.x.b():org.json.JSONObject
        // invoke: com.adcolony.sdk.c.a():java.lang.String
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, java.lang.String):boolean
        // invoke: com.adcolony.sdk.c.k():int
        // invoke: com.adcolony.sdk.c0.<init>(java.lang.String, int, org.json.JSONObject):void
        // invoke: com.adcolony.sdk.c0.d():void
    }
    d():com.adcolony.sdk.c {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.AdColonyInterstitial->b:com.adcolony.sdk.c
    }
    public destroy():boolean {
        // registers=3, insnsUnits=19, instructions=10, tries=0
        // field-ref: com.adcolony.sdk.AdColonyInterstitial->f:java.lang.String
        // invoke: com.adcolony.sdk.a.c():com.adcolony.sdk.i
        // invoke: com.adcolony.sdk.i.b():com.adcolony.sdk.d
        // invoke: com.adcolony.sdk.d.a():java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.remove(java.lang.Object):java.lang.Object
    }
    e():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: ""
        // field-ref: com.adcolony.sdk.AdColonyInterstitial->h:java.lang.String
    }
    f():com.adcolony.sdk.j0 {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.AdColonyInterstitial->d:com.adcolony.sdk.j0
    }
    g():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.AdColonyInterstitial->e:int
    }
    public getListener():com.adcolony.sdk.AdColonyInterstitialListener {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.AdColonyInterstitial->a:com.adcolony.sdk.AdColonyInterstitialListener
    }
    public getZoneID():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.AdColonyInterstitial->i:java.lang.String
    }
    h():boolean {
        // registers=2, insnsUnits=8, instructions=6, tries=0
        // field-ref: com.adcolony.sdk.AdColonyInterstitial->d:com.adcolony.sdk.j0
    }
    i():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.AdColonyInterstitial->m:boolean
    }
    public isExpired():boolean {
        // registers=2, insnsUnits=13, instructions=9, tries=0
        // field-ref: com.adcolony.sdk.AdColonyInterstitial->k:boolean
        // field-ref: com.adcolony.sdk.AdColonyInterstitial->l:boolean
    }
    j():boolean {
        // registers=5, insnsUnits=52, instructions=26, tries=0
        // type-ref: android.content.Intent
        // type-ref: com.adcolony.sdk.AdColonyInterstitialActivity
        // field-ref: com.adcolony.sdk.AdColonyInterstitial->b:com.adcolony.sdk.c
        // field-ref: com.adcolony.sdk.AdColonyInterstitial->l:boolean
        // invoke: com.adcolony.sdk.a.b():android.content.Context
        // invoke: com.adcolony.sdk.a.e():boolean
        // invoke: com.adcolony.sdk.a.c():com.adcolony.sdk.i
        // invoke: com.adcolony.sdk.i.e(boolean):void
        // invoke: com.adcolony.sdk.a.c():com.adcolony.sdk.i
        // invoke: com.adcolony.sdk.i.a(com.adcolony.sdk.c):void
        // invoke: com.adcolony.sdk.a.c():com.adcolony.sdk.i
        // invoke: com.adcolony.sdk.i.a(com.adcolony.sdk.AdColonyInterstitial):void
        // invoke: android.content.Intent.<init>(android.content.Context, java.lang.Class):void
        // invoke: com.adcolony.sdk.s0.a(android.content.Intent):boolean
    }
    public setListener(com.adcolony.sdk.AdColonyInterstitialListener):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.AdColonyInterstitial->a:com.adcolony.sdk.AdColonyInterstitialListener
    }
    public show():boolean {
        // registers=8, insnsUnits=228, instructions=109, tries=0
        // const-string: "zone_id"
        // const-string: "type"
        // const-string: "id"
        // const-string: "request_fail_reason"
        // const-string: "This ad object has already been shown. Please request a new ad "
        // const-string: "via AdColony.requestInterstitial."
        // const-string: "This ad object has expired. Please request a new ad via AdColony"
        // const-string: ".requestInterstitial."
        // const-string: "Can not show ad while an interstitial is already active."
        // const-string: "pre_popup"
        // const-string: "post_popup"
        // const-string: "Rewarded ad: show() called with no reward listener set."
        // const-string: "AdSession.launch_ad_unit"
        // type-ref: com.adcolony.sdk.z$a
        // type-ref: com.adcolony.sdk.z$a
        // type-ref: com.adcolony.sdk.z$a
        // type-ref: com.adcolony.sdk.AdColonyZone
        // type-ref: com.adcolony.sdk.AdColonyZone
        // type-ref: com.adcolony.sdk.z$a
        // type-ref: com.adcolony.sdk.c0
        // field-ref: com.adcolony.sdk.AdColonyInterstitial->i:java.lang.String
        // field-ref: com.adcolony.sdk.AdColonyInterstitial->f:java.lang.String
        // field-ref: com.adcolony.sdk.AdColonyInterstitial->l:boolean
        // field-ref: com.adcolony.sdk.z->g:com.adcolony.sdk.z
        // field-ref: com.adcolony.sdk.AdColonyInterstitial->k:boolean
        // field-ref: com.adcolony.sdk.z->g:com.adcolony.sdk.z
        // field-ref: com.adcolony.sdk.z->g:com.adcolony.sdk.z
        // field-ref: com.adcolony.sdk.AdColonyInterstitial->i:java.lang.String
        // field-ref: com.adcolony.sdk.AdColonyInterstitial->c:com.adcolony.sdk.AdColonyAdOptions
        // field-ref: com.adcolony.sdk.AdColonyAdOptions->a:boolean
        // field-ref: com.adcolony.sdk.AdColonyInterstitial->c:com.adcolony.sdk.AdColonyAdOptions
        // field-ref: com.adcolony.sdk.AdColonyAdOptions->b:boolean
        // field-ref: com.adcolony.sdk.AdColonyInterstitial->i:java.lang.String
        // field-ref: com.adcolony.sdk.z->g:com.adcolony.sdk.z
        // invoke: com.adcolony.sdk.a.e():boolean
        // invoke: com.adcolony.sdk.a.c():com.adcolony.sdk.i
        // invoke: com.adcolony.sdk.x.b():org.json.JSONObject
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, java.lang.String):boolean
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, int):boolean
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, java.lang.String):boolean
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, int):boolean
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, int):boolean
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
        // invoke: com.adcolony.sdk.i.H():boolean
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, int):boolean
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
        // invoke: com.adcolony.sdk.i.B():java.util.HashMap
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.adcolony.sdk.AdColonyInterstitial.a(com.adcolony.sdk.AdColonyZone):boolean
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, int):boolean
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, boolean):boolean
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, boolean):boolean
        // invoke: com.adcolony.sdk.i.B():java.util.HashMap
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.adcolony.sdk.AdColonyZone.isRewarded():boolean
        // invoke: com.adcolony.sdk.i.v():com.adcolony.sdk.AdColonyRewardListener
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
        // invoke: com.adcolony.sdk.c0.<init>(java.lang.String, int, org.json.JSONObject):void
        // invoke: com.adcolony.sdk.c0.d():void
    }
}
