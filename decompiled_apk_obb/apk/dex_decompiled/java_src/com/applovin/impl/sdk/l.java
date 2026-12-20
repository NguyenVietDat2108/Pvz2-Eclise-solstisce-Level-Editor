package com.applovin.impl.sdk;
// from classes.dex
public class l implements com.applovin.communicator.AppLovinCommunicatorSubscriber, com.applovin.impl.sdk.utils.h$a {
    private final com.applovin.impl.sdk.k a;
    private java.lang.Object b;
    private java.lang.ref.WeakReference c;
    private java.lang.String d;
    private com.applovin.impl.sdk.utils.h e;
    private com.applovin.impl.sdk.utils.m f;
    private int g;

    public <init>(com.applovin.impl.sdk.k):void {
        // registers=4, insnsUnits=27, instructions=13, tries=0
        // const-string: "safedk_ad_info"
        // type-ref: java.lang.ref.WeakReference
        // field-ref: com.applovin.impl.sdk.l->c:java.lang.ref.WeakReference
        // field-ref: com.applovin.impl.sdk.l->a:com.applovin.impl.sdk.k
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
        // invoke: com.applovin.impl.sdk.k.J():android.content.Context
        // invoke: com.applovin.communicator.AppLovinCommunicator.getInstance(android.content.Context):com.applovin.communicator.AppLovinCommunicator
        // invoke: com.applovin.communicator.AppLovinCommunicator.subscribe(com.applovin.communicator.AppLovinCommunicatorSubscriber, java.lang.String):void
    }
    static a(com.applovin.impl.sdk.l, int):int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.l->g:int
    }
    private a(android.app.Activity):android.view.View {
        // registers=7, insnsUnits=109, instructions=49, tries=1
        // const-string: "ⓘ"
        // type-ref: android.widget.FrameLayout$LayoutParams
        // type-ref: android.widget.ImageButton
        // type-ref: android.widget.Button
        // type-ref: com.applovin.impl.sdk.l$4
        // field-ref: com.applovin.sdk.R$drawable->applovin_ic_white_small:int
        // field-ref: android.widget.ImageView$ScaleType->FIT_CENTER:android.widget.ImageView$ScaleType
        // invoke: com.applovin.sdk.AppLovinSdkUtils.dpToPx(android.content.Context, int):int
        // invoke: android.widget.FrameLayout$LayoutParams.<init>(int, int, int):void
        // invoke: android.widget.FrameLayout$LayoutParams.setMargins(int, int, int, int):void
        // invoke: android.widget.ImageButton.<init>(android.content.Context):void
        // invoke: android.app.Activity.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getDrawable(int):android.graphics.drawable.Drawable
        // invoke: android.widget.ImageButton.setImageDrawable(android.graphics.drawable.Drawable):void
        // invoke: android.widget.ImageButton.setScaleType(android.widget.ImageView$ScaleType):void
        // invoke: android.widget.ImageButton.setPadding(int, int, int, int):void
        // invoke: android.widget.Button.<init>(android.content.Context):void
        // invoke: android.widget.Button.setText(java.lang.CharSequence):void
        // invoke: android.widget.Button.setTextColor(int):void
        // invoke: android.widget.Button.setAllCaps(boolean):void
        // invoke: android.widget.Button.setTextSize(int, float):void
        // invoke: android.widget.Button.setPadding(int, int, int, int):void
        // invoke: android.view.View.setLayoutParams(android.view.ViewGroup$LayoutParams):void
        // invoke: com.applovin.impl.sdk.l.e():android.graphics.drawable.Drawable
        // invoke: android.view.View.setBackground(android.graphics.drawable.Drawable):void
        // invoke: com.applovin.impl.sdk.l$4.<init>(com.applovin.impl.sdk.l, android.app.Activity):void
        // invoke: android.view.View.setOnClickListener(android.view.View$OnClickListener):void
        // invoke: com.applovin.impl.sdk.utils.f.d():boolean
        // invoke: com.applovin.sdk.AppLovinSdkUtils.dpToPx(android.content.Context, int):int
        // invoke: android.view.View.setElevation(float):void
    }
    static a(com.applovin.impl.sdk.l):com.applovin.impl.sdk.k {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.l->a:com.applovin.impl.sdk.k
    }
    private a(android.content.Context):void {
        // registers=6, insnsUnits=46, instructions=22, tries=0
        // const-string: "Ad Info"
        // const-string: "Close"
        // const-string: "Report"
        // type-ref: java.lang.ref.WeakReference
        // type-ref: android.app.AlertDialog$Builder
        // type-ref: com.applovin.impl.sdk.l$5
        // invoke: com.applovin.impl.sdk.l.f():java.lang.String
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
        // invoke: android.app.AlertDialog$Builder.<init>(android.content.Context):void
        // invoke: android.app.AlertDialog$Builder.setTitle(java.lang.CharSequence):android.app.AlertDialog$Builder
        // invoke: android.app.AlertDialog$Builder.setMessage(java.lang.CharSequence):android.app.AlertDialog$Builder
        // invoke: android.app.AlertDialog$Builder.setNegativeButton(java.lang.CharSequence, android.content.DialogInterface$OnClickListener):android.app.AlertDialog$Builder
        // invoke: com.applovin.impl.sdk.l$5.<init>(com.applovin.impl.sdk.l, java.lang.ref.WeakReference, java.lang.String):void
        // invoke: android.app.AlertDialog$Builder.setPositiveButton(java.lang.CharSequence, android.content.DialogInterface$OnClickListener):android.app.AlertDialog$Builder
        // invoke: android.app.AlertDialog$Builder.show():android.app.AlertDialog
    }
    private a(android.content.Context, java.lang.String):void {
        // registers=7, insnsUnits=215, instructions=103, tries=1
        // const-string: "Describe your issue below:\n\n\n"
        // const-string: "Ad Info:"
        // const-string: "\nDebug Info:\n"
        // const-string: "Platform"
        // const-string: "Android"
        // const-string: "AppLovin SDK Version"
        // const-string: "Plugin Version"
        // const-string: "Ad Review Version"
        // const-string: "App Package Name"
        // const-string: "Device"
        // const-string: "OS Version"
        // const-string: "AppLovin Random Token"
        // const-string: "\nSafeDK Ad Info:\n"
        // const-string: "android.intent.action.SEND"
        // const-string: "text/plain"
        // const-string: "android.intent.extra.SUBJECT"
        // const-string: "MAX Ad Report"
        // const-string: "com.google.android.gm"
        // const-string: "AppLovin Ad Report"
        // const-string: "ad_response.json"
        // const-string: "android.intent.extra.STREAM"
        // const-string: "\nAd Response:\n"
        // const-string: "android.intent.extra.TEXT"
        // type-ref: com.applovin.impl.sdk.utils.j
        // type-ref: android.content.Intent
        // type-ref: com.applovin.impl.sdk.a.g
        // type-ref: com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.sdk.AppLovinSdk->VERSION:java.lang.String
        // field-ref: com.applovin.impl.sdk.l->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->dB:com.applovin.impl.sdk.c.b
        // field-ref: android.os.Build->DEVICE:java.lang.String
        // field-ref: android.os.Build$VERSION->RELEASE:java.lang.String
        // field-ref: com.applovin.impl.sdk.l->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.l->d:java.lang.String
        // field-ref: com.applovin.impl.sdk.l->d:java.lang.String
        // field-ref: com.applovin.impl.sdk.l->b:java.lang.Object
        // field-ref: com.applovin.impl.sdk.l->b:java.lang.Object
        // invoke: com.applovin.impl.sdk.utils.j.<init>():void
        // invoke: com.applovin.impl.sdk.utils.j.b(java.lang.String):com.applovin.impl.sdk.utils.j
        // invoke: com.applovin.impl.sdk.utils.j.a(java.lang.String):com.applovin.impl.sdk.utils.j
        // invoke: com.applovin.impl.sdk.utils.j.a(java.lang.String):com.applovin.impl.sdk.utils.j
        // invoke: com.applovin.impl.sdk.utils.j.a(java.lang.String):com.applovin.impl.sdk.utils.j
        // invoke: com.applovin.impl.sdk.utils.j.a(java.lang.String, java.lang.Object):com.applovin.impl.sdk.utils.j
        // invoke: com.applovin.impl.sdk.utils.j.a(java.lang.String, java.lang.Object):com.applovin.impl.sdk.utils.j
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: com.applovin.impl.sdk.utils.j.a(java.lang.String, java.lang.Object):com.applovin.impl.sdk.utils.j
        // invoke: com.applovin.impl.sdk.utils.Utils.getSafedkVersion():java.lang.String
        // invoke: com.applovin.impl.sdk.utils.j.a(java.lang.String, java.lang.Object):com.applovin.impl.sdk.utils.j
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: com.applovin.impl.sdk.utils.j.a(java.lang.String, java.lang.Object):com.applovin.impl.sdk.utils.j
        // invoke: com.applovin.impl.sdk.utils.j.a(java.lang.String, java.lang.Object):com.applovin.impl.sdk.utils.j
        // invoke: com.applovin.impl.sdk.utils.j.a(java.lang.String, java.lang.Object):com.applovin.impl.sdk.utils.j
        // invoke: com.applovin.impl.sdk.k.o():java.lang.String
        // invoke: com.applovin.impl.sdk.utils.j.a(java.lang.String, java.lang.Object):com.applovin.impl.sdk.utils.j
        // invoke: com.applovin.impl.sdk.utils.j.a(java.lang.String):com.applovin.impl.sdk.utils.j
        // invoke: com.applovin.impl.sdk.utils.j.a(java.lang.String):com.applovin.impl.sdk.utils.j
        // invoke: android.content.Intent.<init>(java.lang.String):void
        // invoke: android.content.Intent.setType(java.lang.String):android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, java.lang.String):android.content.Intent
        // invoke: android.content.Intent.setPackage(java.lang.String):android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, java.lang.String):android.content.Intent
        // invoke: com.applovin.impl.sdk.a.g.b():org.json.JSONObject
        // invoke: org.json.JSONObject.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.AppLovinContentProviderUtils.cacheTextWithFileName(java.lang.String, java.lang.String):android.net.Uri
        // invoke: android.content.Intent.putExtra(java.lang.String, android.os.Parcelable):android.content.Intent
        // invoke: com.applovin.impl.sdk.utils.j.a(java.lang.String):com.applovin.impl.sdk.utils.j
        // invoke: org.json.JSONObject.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.utils.j.a(java.lang.String):com.applovin.impl.sdk.utils.j
        // invoke: com.applovin.impl.sdk.utils.j.toString():java.lang.String
        // invoke: android.content.Intent.putExtra(java.lang.String, java.lang.String):android.content.Intent
        // invoke: android.content.Context.startActivity(android.content.Intent):void
        // invoke: android.content.Intent.setPackage(java.lang.String):android.content.Intent
        // invoke: android.content.Context.startActivity(android.content.Intent):void
    }
    static a(com.applovin.impl.sdk.l, android.content.Context):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.sdk.l.a(android.content.Context):void
    }
    static a(com.applovin.impl.sdk.l, android.content.Context, java.lang.String):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.sdk.l.a(android.content.Context, java.lang.String):void
    }
    static b(com.applovin.impl.sdk.l):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.sdk.l.d():void
    }
    private d():void {
        // registers=7, insnsUnits=118, instructions=55, tries=0
        // const-string: "Displaying creative debugger button for ad: "
        // const-string: "AppLovinSdk"
        // type-ref: android.widget.FrameLayout
        // type-ref: java.lang.StringBuilder
        // type-ref: android.widget.FrameLayout
        // type-ref: android.view.animation.AlphaAnimation
        // type-ref: com.applovin.impl.sdk.l$3
        // type-ref: java.lang.ref.WeakReference
        // field-ref: com.applovin.impl.sdk.l->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.l->c:java.lang.ref.WeakReference
        // field-ref: com.applovin.impl.sdk.l->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.l->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.l->b:java.lang.Object
        // field-ref: com.applovin.impl.sdk.l->c:java.lang.ref.WeakReference
        // invoke: com.applovin.impl.sdk.k.ac():com.applovin.impl.sdk.q
        // invoke: com.applovin.impl.sdk.q.b():boolean
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.applovin.impl.sdk.k.ad():com.applovin.impl.sdk.a
        // invoke: com.applovin.impl.sdk.a.a():android.app.Activity
        // invoke: android.app.Activity.findViewById(int):android.view.View
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.l.a(android.app.Activity):android.view.View
        // invoke: android.widget.FrameLayout.addView(android.view.View):void
        // invoke: android.view.animation.AlphaAnimation.<init>(float, float):void
        // invoke: android.view.animation.AlphaAnimation.setDuration(long):void
        // invoke: android.view.View.startAnimation(android.view.animation.Animation):void
        // invoke: android.view.View.getViewTreeObserver():android.view.ViewTreeObserver
        // invoke: com.applovin.impl.sdk.l$3.<init>(com.applovin.impl.sdk.l, android.view.View, android.widget.FrameLayout):void
        // invoke: android.view.ViewTreeObserver.addOnGlobalLayoutListener(android.view.ViewTreeObserver$OnGlobalLayoutListener):void
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
    }
    private e():android.graphics.drawable.Drawable {
        // registers=7, insnsUnits=63, instructions=29, tries=0
        // type-ref: android.graphics.drawable.GradientDrawable
        // type-ref: android.graphics.drawable.GradientDrawable
        // type-ref: android.graphics.drawable.StateListDrawable
        // type-ref: int[]
        // type-ref: int[]
        // invoke: android.graphics.drawable.GradientDrawable.<init>():void
        // invoke: android.graphics.drawable.GradientDrawable.setShape(int):void
        // invoke: android.graphics.Color.rgb(int, int, int):int
        // invoke: android.graphics.drawable.GradientDrawable.setColor(int):void
        // invoke: android.graphics.drawable.GradientDrawable.<init>():void
        // invoke: android.graphics.drawable.GradientDrawable.setShape(int):void
        // invoke: android.graphics.Color.rgb(int, int, int):int
        // invoke: android.graphics.drawable.GradientDrawable.setColor(int):void
        // invoke: android.graphics.drawable.StateListDrawable.<init>():void
        // invoke: android.graphics.drawable.StateListDrawable.addState(int[], android.graphics.drawable.Drawable):void
        // invoke: android.graphics.drawable.StateListDrawable.addState(int[], android.graphics.drawable.Drawable):void
    }
    private f():java.lang.String {
        // registers=5, insnsUnits=48, instructions=23, tries=0
        // const-string: "Network"
        // const-string: "APPLOVIN"
        // type-ref: com.applovin.impl.sdk.utils.j
        // type-ref: com.applovin.impl.sdk.a.g
        // type-ref: com.applovin.impl.sdk.a.g
        // type-ref: com.applovin.impl.mediation.a.a
        // type-ref: com.applovin.impl.mediation.a.a
        // field-ref: com.applovin.impl.sdk.l->b:java.lang.Object
        // field-ref: com.applovin.impl.sdk.l->a:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.utils.j.<init>():void
        // invoke: com.applovin.impl.sdk.utils.j.a(java.lang.String, java.lang.Object):com.applovin.impl.sdk.utils.j
        // invoke: com.applovin.impl.sdk.utils.j.a(com.applovin.impl.sdk.a.g):com.applovin.impl.sdk.utils.j
        // invoke: com.applovin.impl.sdk.utils.j.b(com.applovin.impl.sdk.a.g):com.applovin.impl.sdk.utils.j
        // invoke: com.applovin.impl.sdk.utils.j.a(com.applovin.impl.mediation.a.a):com.applovin.impl.sdk.utils.j
        // invoke: com.applovin.impl.sdk.utils.j.a(com.applovin.impl.sdk.k):com.applovin.impl.sdk.utils.j
        // invoke: com.applovin.impl.sdk.utils.j.toString():java.lang.String
    }
    public a():void {
        // registers=3, insnsUnits=20, instructions=10, tries=0
        // type-ref: java.lang.ref.WeakReference
        // field-ref: com.applovin.impl.sdk.l->e:com.applovin.impl.sdk.utils.h
        // field-ref: com.applovin.impl.sdk.l->b:java.lang.Object
        // field-ref: com.applovin.impl.sdk.l->c:java.lang.ref.WeakReference
        // field-ref: com.applovin.impl.sdk.l->d:java.lang.String
        // invoke: com.applovin.impl.sdk.utils.h.b():void
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
    }
    public a(java.lang.Object):void {
        // registers=3, insnsUnits=57, instructions=29, tries=0
        // type-ref: java.lang.Boolean
        // type-ref: com.applovin.impl.sdk.utils.h
        // field-ref: com.applovin.impl.sdk.l->b:java.lang.Object
        // field-ref: com.applovin.impl.sdk.l->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->bD:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.l->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.l->e:com.applovin.impl.sdk.utils.h
        // field-ref: com.applovin.impl.sdk.l->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.l->e:com.applovin.impl.sdk.utils.h
        // field-ref: com.applovin.impl.sdk.l->e:com.applovin.impl.sdk.utils.h
        // invoke: com.applovin.impl.mediation.c.c.b(java.lang.Object):boolean
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.sdk.k.p():com.applovin.sdk.AppLovinSdkSettings
        // invoke: com.applovin.sdk.AppLovinSdkSettings.isCreativeDebuggerEnabled():boolean
        // invoke: com.applovin.impl.sdk.utils.h.<init>(com.applovin.impl.sdk.k, com.applovin.impl.sdk.utils.h$a):void
        // invoke: com.applovin.impl.sdk.utils.h.a():void
    }
    public b():void {
        // registers=5, insnsUnits=36, instructions=18, tries=0
        // type-ref: com.applovin.impl.sdk.l$1
        // field-ref: com.applovin.impl.sdk.l->g:int
        // field-ref: java.util.concurrent.TimeUnit->SECONDS:java.util.concurrent.TimeUnit
        // field-ref: com.applovin.impl.sdk.l->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.l->f:com.applovin.impl.sdk.utils.m
        // field-ref: com.applovin.impl.sdk.l->g:int
        // field-ref: com.applovin.impl.sdk.l->g:int
        // invoke: java.util.concurrent.TimeUnit.toMillis(long):long
        // invoke: com.applovin.impl.sdk.l$1.<init>(com.applovin.impl.sdk.l):void
        // invoke: com.applovin.impl.sdk.utils.m.a(long, com.applovin.impl.sdk.k, java.lang.Runnable):com.applovin.impl.sdk.utils.m
    }
    public c():void {
        // registers=4, insnsUnits=38, instructions=20, tries=0
        // type-ref: com.applovin.impl.sdk.l$2
        // field-ref: com.applovin.impl.sdk.l->g:int
        // field-ref: com.applovin.impl.sdk.l->g:int
        // field-ref: com.applovin.impl.sdk.l->g:int
        // field-ref: com.applovin.impl.sdk.l->g:int
        // field-ref: com.applovin.impl.sdk.l->f:com.applovin.impl.sdk.utils.m
        // field-ref: com.applovin.impl.sdk.l->e:com.applovin.impl.sdk.utils.h
        // invoke: com.applovin.impl.sdk.l$2.<init>(com.applovin.impl.sdk.l):void
        // invoke: com.applovin.sdk.AppLovinSdkUtils.runOnUiThread(java.lang.Runnable):void
        // invoke: com.applovin.impl.sdk.utils.m.d():void
        // invoke: com.applovin.impl.sdk.utils.h.b():void
    }
    public getCommunicatorId():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: com.applovin.impl.sdk.l
        // invoke: java.lang.Class.getSimpleName():java.lang.String
    }
    public onMessageReceived(com.applovin.communicator.AppLovinCommunicatorMessage):void {
        // registers=4, insnsUnits=23, instructions=12, tries=0
        // const-string: "safedk_ad_info"
        // field-ref: com.applovin.impl.sdk.l->d:java.lang.String
        // invoke: com.applovin.communicator.AppLovinCommunicatorMessage.getTopic():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.applovin.communicator.AppLovinCommunicatorMessage.getMessageData():android.os.Bundle
        // invoke: android.os.Bundle.toString():java.lang.String
    }
}
