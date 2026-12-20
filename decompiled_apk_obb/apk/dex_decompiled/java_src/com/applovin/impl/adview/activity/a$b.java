package com.applovin.impl.adview.activity;
// from classes.dex
class a$b extends android.os.Handler {
    private final java.lang.ref.WeakReference a;

    private <init>(com.applovin.impl.adview.activity.a):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // type-ref: java.lang.ref.WeakReference
        // field-ref: com.applovin.impl.adview.activity.a$b->a:java.lang.ref.WeakReference
        // invoke: android.os.Handler.<init>():void
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
    }
    <init>(com.applovin.impl.adview.activity.a, com.applovin.impl.adview.activity.a$1):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.adview.activity.a$b.<init>(com.applovin.impl.adview.activity.a):void
    }
    public handleMessage(android.os.Message):void {
        // registers=5, insnsUnits=52, instructions=26, tries=0
        // const-string: "raw_full_ad_response"
        // const-string: "ad_source"
        // type-ref: com.applovin.impl.adview.activity.a
        // field-ref: android.os.Message->what:int
        // field-ref: com.applovin.impl.adview.activity.FullscreenAdService$b->a:com.applovin.impl.adview.activity.FullscreenAdService$b
        // field-ref: com.applovin.impl.adview.activity.a$b->a:java.lang.ref.WeakReference
        // invoke: com.applovin.impl.adview.activity.FullscreenAdService$b.a():int
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: android.os.Message.getData():android.os.Bundle
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: android.os.Message.getData():android.os.Bundle
        // invoke: android.os.Bundle.getInt(java.lang.String):int
        // invoke: com.applovin.impl.sdk.a.b.a(int):com.applovin.impl.sdk.a.b
        // invoke: com.applovin.impl.adview.activity.a.a(com.applovin.impl.adview.activity.a, com.applovin.impl.sdk.a.b, java.lang.String):void
        // invoke: android.os.Handler.handleMessage(android.os.Message):void
    }
}
