package com.ironsource.mediationsdk;
// from classes2.dex
final class ac$a extends com.ironsource.lifecycle.g {
    private com.ironsource.mediationsdk.ac b;

    public <init>(com.ironsource.mediationsdk.ac):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ironsource.mediationsdk.ac$a->b:com.ironsource.mediationsdk.ac
        // invoke: com.ironsource.lifecycle.g.<init>():void
    }
    public final run():void {
        // registers=4, insnsUnits=30, instructions=15, tries=1
        // const-string: "duration"
        // type-ref: com.ironsource.mediationsdk.adunit.a.a
        // field-ref: com.ironsource.lifecycle.g->a:java.lang.Long
        // field-ref: com.ironsource.mediationsdk.a.g->v:com.ironsource.mediationsdk.a.g
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.getMediationAdditionalData(boolean):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONException.printStackTrace():void
        // invoke: com.ironsource.mediationsdk.adunit.a.a.<init>(int, org.json.JSONObject):void
        // invoke: com.ironsource.mediationsdk.a.g.b(com.ironsource.mediationsdk.adunit.a.a):void
    }
}
