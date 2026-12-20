package com.ironsource.mediationsdk.model;
// from classes2.dex
public final class o {
    private static com.ironsource.mediationsdk.model.o b;
    private java.util.ArrayList a;

    private <init>():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: com.ironsource.mediationsdk.model.o->a:java.util.ArrayList
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayList.<init>():void
    }
    public static a():com.ironsource.mediationsdk.model.o {
        // registers=2, insnsUnits=21, instructions=13, tries=1
        // type-ref: com.ironsource.mediationsdk.model.o
        // type-ref: com.ironsource.mediationsdk.model.o
        // field-ref: com.ironsource.mediationsdk.model.o->b:com.ironsource.mediationsdk.model.o
        // field-ref: com.ironsource.mediationsdk.model.o->b:com.ironsource.mediationsdk.model.o
        // field-ref: com.ironsource.mediationsdk.model.o->b:com.ironsource.mediationsdk.model.o
        // invoke: com.ironsource.mediationsdk.model.o.<init>():void
    }
    public final a(java.lang.String):com.ironsource.mediationsdk.model.NetworkSettings {
        // registers=5, insnsUnits=38, instructions=19, tries=0
        // type-ref: com.ironsource.mediationsdk.model.NetworkSettings
        // type-ref: com.ironsource.mediationsdk.model.NetworkSettings
        // field-ref: com.ironsource.mediationsdk.model.o->a:java.util.ArrayList
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.getProviderName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.<init>(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.model.o.a(com.ironsource.mediationsdk.model.NetworkSettings):void
    }
    public final a(com.ironsource.mediationsdk.model.NetworkSettings):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ironsource.mediationsdk.model.o->a:java.util.ArrayList
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public final b():void {
        // registers=6, insnsUnits=109, instructions=55, tries=0
        // type-ref: com.ironsource.mediationsdk.model.NetworkSettings
        // field-ref: com.ironsource.mediationsdk.model.o->a:java.util.ArrayList
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.isMultipleInstances():boolean
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.getProviderTypeForReflection():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.getProviderDefaultInstance():java.lang.String
        // invoke: com.ironsource.mediationsdk.model.o.a(java.lang.String):com.ironsource.mediationsdk.model.NetworkSettings
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.getApplicationSettings():org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.getApplicationSettings():org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.mergeJsons(org.json.JSONObject, org.json.JSONObject):org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.setApplicationSettings(org.json.JSONObject):void
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.getInterstitialSettings():org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.getInterstitialSettings():org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.mergeJsons(org.json.JSONObject, org.json.JSONObject):org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.setInterstitialSettings(org.json.JSONObject):void
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.getRewardedVideoSettings():org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.getRewardedVideoSettings():org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.mergeJsons(org.json.JSONObject, org.json.JSONObject):org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.setRewardedVideoSettings(org.json.JSONObject):void
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.getBannerSettings():org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.getBannerSettings():org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.mergeJsons(org.json.JSONObject, org.json.JSONObject):org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.setBannerSettings(org.json.JSONObject):void
    }
    public final b(java.lang.String):boolean {
        // registers=4, insnsUnits=32, instructions=18, tries=0
        // type-ref: com.ironsource.mediationsdk.model.NetworkSettings
        // field-ref: com.ironsource.mediationsdk.model.o->a:java.util.ArrayList
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.getProviderName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
}
