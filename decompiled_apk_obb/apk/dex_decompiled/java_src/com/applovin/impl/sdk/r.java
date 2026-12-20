package com.applovin.impl.sdk;
// from classes.dex
public class r {
    private final com.applovin.impl.sdk.k a;

    <init>(com.applovin.impl.sdk.k):void {
        // registers=5, insnsUnits=36, instructions=16, tries=0
        // const-string: "SDK Session Begin"
        // const-string: "com.applovin.app_killed"
        // type-ref: com.applovin.impl.sdk.r$1
        // type-ref: android.content.IntentFilter
        // field-ref: com.applovin.impl.sdk.r->a:com.applovin.impl.sdk.k
        // invoke: java.lang.Object.<init>():void
        // invoke: com.applovin.impl.sdk.k.e():boolean
        // invoke: com.applovin.impl.sdk.r.a(java.lang.String):void
        // invoke: com.applovin.impl.sdk.r$1.<init>(com.applovin.impl.sdk.r, com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.k.ai():com.applovin.impl.sdk.AppLovinBroadcastManager
        // invoke: android.content.IntentFilter.<init>(java.lang.String):void
        // invoke: com.applovin.impl.sdk.AppLovinBroadcastManager.registerReceiver(com.applovin.impl.sdk.AppLovinBroadcastManager$Receiver, android.content.IntentFilter):void
    }
    static a(com.applovin.impl.sdk.r, java.lang.String):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.sdk.r.a(java.lang.String):void
    }
    private a(java.lang.String):void {
        // registers=4, insnsUnits=26, instructions=12, tries=0
        // const-string: "AppLovinSdk"
        // type-ref: com.applovin.impl.sdk.utils.j
        // invoke: com.applovin.impl.sdk.utils.j.<init>():void
        // invoke: com.applovin.impl.sdk.utils.j.a():com.applovin.impl.sdk.utils.j
        // invoke: com.applovin.impl.sdk.utils.j.a(java.lang.String):com.applovin.impl.sdk.utils.j
        // invoke: com.applovin.impl.sdk.utils.j.a():com.applovin.impl.sdk.utils.j
        // invoke: com.applovin.impl.sdk.utils.j.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.f(java.lang.String, java.lang.String):void
    }
    private a(java.lang.String, java.lang.String, boolean):void {
        // registers=10, insnsUnits=60, instructions=32, tries=0
        // type-ref: java.lang.Integer
        // field-ref: com.applovin.impl.sdk.r->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->al:com.applovin.impl.sdk.c.b
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: java.lang.String.substring(int, int):java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
    }
    private a():boolean {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.applovin.impl.sdk.r->a:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.k.I():com.applovin.impl.sdk.c.c
        // invoke: com.applovin.impl.sdk.c.c.d():boolean
    }
    public static c(java.lang.String, java.lang.String, java.lang.Throwable):void {
        // registers=5, insnsUnits=31, instructions=13, tries=0
        // const-string: "["
        // const-string: "] "
        // const-string: "AppLovinSdk"
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public static f(java.lang.String, java.lang.String):void {
        // registers=4, insnsUnits=31, instructions=13, tries=0
        // const-string: "["
        // const-string: "] "
        // const-string: "AppLovinSdk"
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
    }
    public static g(java.lang.String, java.lang.String):void {
        // registers=4, insnsUnits=31, instructions=13, tries=0
        // const-string: "["
        // const-string: "] "
        // const-string: "AppLovinSdk"
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
    }
    public static h(java.lang.String, java.lang.String):void {
        // registers=4, insnsUnits=31, instructions=13, tries=0
        // const-string: "["
        // const-string: "] "
        // const-string: "AppLovinSdk"
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
    }
    public static i(java.lang.String, java.lang.String):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
    private j(java.lang.String, java.lang.String):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    public a(java.lang.String, java.lang.String):void {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // invoke: com.applovin.impl.sdk.r.a():boolean
        // invoke: com.applovin.impl.sdk.r.a(java.lang.String, java.lang.String, boolean):void
    }
    public a(java.lang.String, java.lang.String, java.lang.Throwable):void {
        // registers=6, insnsUnits=42, instructions=18, tries=0
        // const-string: "["
        // const-string: "] "
        // const-string: "AppLovinSdk"
        // const-string: "WARN"
        // type-ref: java.lang.StringBuilder
        // invoke: com.applovin.impl.sdk.r.a():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: com.applovin.impl.sdk.r.j(java.lang.String, java.lang.String):void
    }
    public b(java.lang.String, java.lang.String):void {
        // registers=5, insnsUnits=42, instructions=18, tries=0
        // const-string: "["
        // const-string: "] "
        // const-string: "AppLovinSdk"
        // const-string: "DEBUG"
        // type-ref: java.lang.StringBuilder
        // invoke: com.applovin.impl.sdk.r.a():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.applovin.impl.sdk.r.j(java.lang.String, java.lang.String):void
    }
    public b(java.lang.String, java.lang.String, java.lang.Throwable):void {
        // registers=6, insnsUnits=62, instructions=26, tries=0
        // const-string: "["
        // const-string: "] "
        // const-string: "AppLovinSdk"
        // const-string: " : "
        // const-string: "ERROR"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // invoke: com.applovin.impl.sdk.r.a():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.j(java.lang.String, java.lang.String):void
    }
    public c(java.lang.String, java.lang.String):void {
        // registers=5, insnsUnits=42, instructions=18, tries=0
        // const-string: "["
        // const-string: "] "
        // const-string: "AppLovinSdk"
        // const-string: "INFO"
        // type-ref: java.lang.StringBuilder
        // invoke: com.applovin.impl.sdk.r.a():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: com.applovin.impl.sdk.r.j(java.lang.String, java.lang.String):void
    }
    public d(java.lang.String, java.lang.String):void {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: com.applovin.impl.sdk.r.a(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
    public e(java.lang.String, java.lang.String):void {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
}
