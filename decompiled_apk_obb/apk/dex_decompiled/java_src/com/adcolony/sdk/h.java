package com.adcolony.sdk;
// SourceFile: SourceFile from classes.dex
class h extends android.database.ContentObserver {
    private android.media.AudioManager a;
    private com.adcolony.sdk.AdColonyInterstitial b;

    <init>(android.os.Handler, com.adcolony.sdk.AdColonyInterstitial):void {
        // registers=4, insnsUnits=36, instructions=18, tries=0
        // const-string: "audio"
        // type-ref: android.media.AudioManager
        // field-ref: com.adcolony.sdk.h->a:android.media.AudioManager
        // field-ref: com.adcolony.sdk.h->b:com.adcolony.sdk.AdColonyInterstitial
        // field-ref: android.provider.Settings$System->CONTENT_URI:android.net.Uri
        // invoke: android.database.ContentObserver.<init>(android.os.Handler):void
        // invoke: com.adcolony.sdk.a.b():android.content.Context
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getContentResolver():android.content.ContentResolver
        // invoke: android.content.ContentResolver.registerContentObserver(android.net.Uri, boolean, android.database.ContentObserver):void
    }
    a():void {
        // registers=2, insnsUnits=23, instructions=12, tries=0
        // field-ref: com.adcolony.sdk.h->b:com.adcolony.sdk.AdColonyInterstitial
        // field-ref: com.adcolony.sdk.h->a:android.media.AudioManager
        // invoke: com.adcolony.sdk.a.b():android.content.Context
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getContentResolver():android.content.ContentResolver
        // invoke: android.content.ContentResolver.unregisterContentObserver(android.database.ContentObserver):void
    }
    public deliverSelfNotifications():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public onChange(boolean):void {
        // registers=5, insnsUnits=91, instructions=46, tries=0
        // const-string: "audio_percentage"
        // const-string: "ad_session_id"
        // const-string: "id"
        // const-string: "AdContainer.on_audio_change"
        // type-ref: com.adcolony.sdk.c0
        // field-ref: com.adcolony.sdk.h->a:android.media.AudioManager
        // field-ref: com.adcolony.sdk.h->b:com.adcolony.sdk.AdColonyInterstitial
        // field-ref: com.adcolony.sdk.h->a:android.media.AudioManager
        // field-ref: com.adcolony.sdk.h->b:com.adcolony.sdk.AdColonyInterstitial
        // field-ref: com.adcolony.sdk.h->b:com.adcolony.sdk.AdColonyInterstitial
        // field-ref: com.adcolony.sdk.h->b:com.adcolony.sdk.AdColonyInterstitial
        // invoke: com.adcolony.sdk.AdColonyInterstitial.d():com.adcolony.sdk.c
        // invoke: android.media.AudioManager.getStreamVolume(int):int
        // invoke: com.adcolony.sdk.x.b():org.json.JSONObject
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, double):boolean
        // invoke: com.adcolony.sdk.AdColonyInterstitial.d():com.adcolony.sdk.c
        // invoke: com.adcolony.sdk.c.a():java.lang.String
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, java.lang.String):boolean
        // invoke: com.adcolony.sdk.AdColonyInterstitial.d():com.adcolony.sdk.c
        // invoke: com.adcolony.sdk.c.c():int
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, int):boolean
        // invoke: com.adcolony.sdk.AdColonyInterstitial.d():com.adcolony.sdk.c
        // invoke: com.adcolony.sdk.c.k():int
        // invoke: com.adcolony.sdk.c0.<init>(java.lang.String, int, org.json.JSONObject):void
        // invoke: com.adcolony.sdk.c0.d():void
    }
}
