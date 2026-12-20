package com.applovin.impl.sdk;
// from classes.dex
class j$2 implements java.lang.Runnable {
    final com.applovin.sdk.AppLovinUserService$OnConsentDialogDismissListener a;
    final android.app.Activity b;
    final com.applovin.impl.sdk.j c;

    <init>(com.applovin.impl.sdk.j, com.applovin.sdk.AppLovinUserService$OnConsentDialogDismissListener, android.app.Activity):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.applovin.impl.sdk.j$2->c:com.applovin.impl.sdk.j
        // field-ref: com.applovin.impl.sdk.j$2->a:com.applovin.sdk.AppLovinUserService$OnConsentDialogDismissListener
        // field-ref: com.applovin.impl.sdk.j$2->b:android.app.Activity
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=4, insnsUnits=129, instructions=61, tries=0
        // const-string: "sdk_key"
        // const-string: "immersive_mode_on"
        // type-ref: java.lang.ref.WeakReference
        // type-ref: com.applovin.impl.sdk.j$2$1
        // type-ref: android.content.Intent
        // type-ref: com.applovin.sdk.AppLovinWebViewActivity
        // type-ref: java.io.Serializable
        // field-ref: com.applovin.impl.sdk.j$2->c:com.applovin.impl.sdk.j
        // field-ref: com.applovin.impl.sdk.j$2->c:com.applovin.impl.sdk.j
        // field-ref: com.applovin.impl.sdk.j$2->b:android.app.Activity
        // field-ref: com.applovin.impl.sdk.j$2->c:com.applovin.impl.sdk.j
        // field-ref: com.applovin.impl.sdk.j$2->a:com.applovin.sdk.AppLovinUserService$OnConsentDialogDismissListener
        // field-ref: com.applovin.impl.sdk.j$2->c:com.applovin.impl.sdk.j
        // field-ref: com.applovin.impl.sdk.j$2->c:com.applovin.impl.sdk.j
        // field-ref: com.applovin.impl.sdk.j$2->c:com.applovin.impl.sdk.j
        // field-ref: com.applovin.impl.sdk.j$2->b:android.app.Activity
        // field-ref: com.applovin.impl.sdk.j$2->c:com.applovin.impl.sdk.j
        // field-ref: com.applovin.impl.sdk.j$2->c:com.applovin.impl.sdk.j
        // field-ref: com.applovin.impl.sdk.c.b->ar:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.j$2->b:android.app.Activity
        // field-ref: com.applovin.impl.sdk.j$2->a:com.applovin.sdk.AppLovinUserService$OnConsentDialogDismissListener
        // invoke: com.applovin.impl.sdk.j.a(com.applovin.impl.sdk.j):com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.j.a(com.applovin.impl.sdk.j, com.applovin.impl.sdk.k):boolean
        // invoke: com.applovin.impl.sdk.j.d():java.util.concurrent.atomic.AtomicBoolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.getAndSet(boolean):boolean
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
        // invoke: com.applovin.impl.sdk.j.a(com.applovin.impl.sdk.j, java.lang.ref.WeakReference):java.lang.ref.WeakReference
        // invoke: com.applovin.impl.sdk.j.a(com.applovin.impl.sdk.j, com.applovin.sdk.AppLovinUserService$OnConsentDialogDismissListener):com.applovin.sdk.AppLovinUserService$OnConsentDialogDismissListener
        // invoke: com.applovin.impl.sdk.j$2$1.<init>(com.applovin.impl.sdk.j$2):void
        // invoke: com.applovin.impl.sdk.j.a(com.applovin.impl.sdk.j, com.applovin.impl.sdk.utils.a):com.applovin.impl.sdk.utils.a
        // invoke: com.applovin.impl.sdk.j.a(com.applovin.impl.sdk.j):com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.k.ad():com.applovin.impl.sdk.a
        // invoke: com.applovin.impl.sdk.j.b(com.applovin.impl.sdk.j):com.applovin.impl.sdk.utils.a
        // invoke: com.applovin.impl.sdk.a.a(com.applovin.impl.sdk.utils.a):void
        // invoke: android.content.Intent.<init>(android.content.Context, java.lang.Class):void
        // invoke: com.applovin.impl.sdk.j.a(com.applovin.impl.sdk.j):com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.k.x():java.lang.String
        // invoke: android.content.Intent.putExtra(java.lang.String, java.lang.String):android.content.Intent
        // invoke: com.applovin.impl.sdk.j.a(com.applovin.impl.sdk.j):com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: android.content.Intent.putExtra(java.lang.String, java.io.Serializable):android.content.Intent
        // invoke: android.app.Activity.startActivity(android.content.Intent):void
        // invoke: com.applovin.sdk.AppLovinUserService$OnConsentDialogDismissListener.onDismiss():void
    }
}
