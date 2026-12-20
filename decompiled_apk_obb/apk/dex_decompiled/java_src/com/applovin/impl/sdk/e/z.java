package com.applovin.impl.sdk.e;
// from classes.dex
public class z extends com.applovin.impl.sdk.e.aa {
    private final com.applovin.impl.sdk.a.g a;
    private final com.applovin.sdk.AppLovinAdRewardListener c;

    public <init>(com.applovin.impl.sdk.a.g, com.applovin.sdk.AppLovinAdRewardListener, com.applovin.impl.sdk.k):void {
        // registers=5, insnsUnits=10, instructions=5, tries=0
        // const-string: "TaskValidateAppLovinReward"
        // field-ref: com.applovin.impl.sdk.e.z->a:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.sdk.e.z->c:com.applovin.sdk.AppLovinAdRewardListener
        // invoke: com.applovin.impl.sdk.e.aa.<init>(java.lang.String, com.applovin.impl.sdk.k):void
    }
    public a():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "2.0/vr"
    }
    protected a(int):void {
        // registers=4, insnsUnits=44, instructions=21, tries=0
        // const-string: "rejected"
        // const-string: "network_timeout"
        // field-ref: com.applovin.impl.sdk.e.z->c:com.applovin.sdk.AppLovinAdRewardListener
        // field-ref: com.applovin.impl.sdk.e.z->a:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.sdk.e.z->c:com.applovin.sdk.AppLovinAdRewardListener
        // field-ref: com.applovin.impl.sdk.e.z->a:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.sdk.e.z->a:com.applovin.impl.sdk.a.g
        // invoke: com.applovin.impl.sdk.e.aa.a(int):void
        // invoke: java.util.Collections.emptyMap():java.util.Map
        // invoke: com.applovin.sdk.AppLovinAdRewardListener.userRewardRejected(com.applovin.sdk.AppLovinAd, java.util.Map):void
        // invoke: com.applovin.sdk.AppLovinAdRewardListener.validationRequestFailed(com.applovin.sdk.AppLovinAd, int):void
        // invoke: com.applovin.impl.sdk.b.c.a(java.lang.String):com.applovin.impl.sdk.b.c
        // invoke: com.applovin.impl.sdk.a.g.a(com.applovin.impl.sdk.b.c):void
    }
    protected a(com.applovin.impl.sdk.b.c):void {
        // registers=4, insnsUnits=71, instructions=35, tries=0
        // const-string: "accepted"
        // const-string: "quota_exceeded"
        // const-string: "rejected"
        // field-ref: com.applovin.impl.sdk.e.z->a:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.sdk.e.z->c:com.applovin.sdk.AppLovinAdRewardListener
        // field-ref: com.applovin.impl.sdk.e.z->a:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.sdk.e.z->c:com.applovin.sdk.AppLovinAdRewardListener
        // field-ref: com.applovin.impl.sdk.e.z->a:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.sdk.e.z->c:com.applovin.sdk.AppLovinAdRewardListener
        // field-ref: com.applovin.impl.sdk.e.z->a:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.sdk.e.z->c:com.applovin.sdk.AppLovinAdRewardListener
        // field-ref: com.applovin.impl.sdk.e.z->a:com.applovin.impl.sdk.a.g
        // invoke: com.applovin.impl.sdk.a.g.a(com.applovin.impl.sdk.b.c):void
        // invoke: com.applovin.impl.sdk.b.c.b():java.lang.String
        // invoke: com.applovin.impl.sdk.b.c.a():java.util.Map
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.applovin.sdk.AppLovinAdRewardListener.userRewardVerified(com.applovin.sdk.AppLovinAd, java.util.Map):void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.applovin.sdk.AppLovinAdRewardListener.userOverQuota(com.applovin.sdk.AppLovinAd, java.util.Map):void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.applovin.sdk.AppLovinAdRewardListener.userRewardRejected(com.applovin.sdk.AppLovinAd, java.util.Map):void
        // invoke: com.applovin.sdk.AppLovinAdRewardListener.validationRequestFailed(com.applovin.sdk.AppLovinAd, int):void
    }
    protected a(org.json.JSONObject):void {
        // registers=4, insnsUnits=36, instructions=18, tries=0
        // const-string: "zone_id"
        // const-string: "NO_CLCODE"
        // const-string: "clcode"
        // field-ref: com.applovin.impl.sdk.e.z->a:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.sdk.e.z->a:com.applovin.impl.sdk.a.g
        // invoke: com.applovin.impl.sdk.a.g.getAdZone():com.applovin.impl.sdk.a.d
        // invoke: com.applovin.impl.sdk.a.d.a():java.lang.String
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.putString(org.json.JSONObject, java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.a.g.getClCode():java.lang.String
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.putString(org.json.JSONObject, java.lang.String, java.lang.String):void
    }
    protected b():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.applovin.impl.sdk.e.z->a:com.applovin.impl.sdk.a.g
        // invoke: com.applovin.impl.sdk.a.g.aG():boolean
    }
}
