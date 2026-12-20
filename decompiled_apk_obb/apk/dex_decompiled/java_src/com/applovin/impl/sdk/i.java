package com.applovin.impl.sdk;
// from classes.dex
class i implements com.applovin.impl.sdk.AppLovinBroadcastManager$Receiver {
    private static android.app.AlertDialog b;
    private static final java.util.concurrent.atomic.AtomicBoolean c;
    private final com.applovin.impl.sdk.j a;
    private com.applovin.impl.sdk.utils.m d;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.applovin.impl.sdk.i->c:java.util.concurrent.atomic.AtomicBoolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>():void
    }
    <init>(com.applovin.impl.sdk.j, com.applovin.impl.sdk.k):void {
        // registers=5, insnsUnits=34, instructions=15, tries=0
        // const-string: "com.applovin.application_paused"
        // const-string: "com.applovin.application_resumed"
        // type-ref: android.content.IntentFilter
        // type-ref: android.content.IntentFilter
        // field-ref: com.applovin.impl.sdk.i->a:com.applovin.impl.sdk.j
        // invoke: java.lang.Object.<init>():void
        // invoke: com.applovin.impl.sdk.k.ai():com.applovin.impl.sdk.AppLovinBroadcastManager
        // invoke: android.content.IntentFilter.<init>(java.lang.String):void
        // invoke: com.applovin.impl.sdk.AppLovinBroadcastManager.registerReceiver(com.applovin.impl.sdk.AppLovinBroadcastManager$Receiver, android.content.IntentFilter):void
        // invoke: com.applovin.impl.sdk.k.ai():com.applovin.impl.sdk.AppLovinBroadcastManager
        // invoke: android.content.IntentFilter.<init>(java.lang.String):void
        // invoke: com.applovin.impl.sdk.AppLovinBroadcastManager.registerReceiver(com.applovin.impl.sdk.AppLovinBroadcastManager$Receiver, android.content.IntentFilter):void
    }
    static a(android.app.AlertDialog):android.app.AlertDialog {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.i->b:android.app.AlertDialog
    }
    static a(com.applovin.impl.sdk.i):com.applovin.impl.sdk.j {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.i->a:com.applovin.impl.sdk.j
    }
    static a():java.util.concurrent.atomic.AtomicBoolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.i->c:java.util.concurrent.atomic.AtomicBoolean
    }
    static b():android.app.AlertDialog {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.i->b:android.app.AlertDialog
    }
    public a(long, com.applovin.impl.sdk.k, com.applovin.impl.sdk.i$a):void {
        // registers=11, insnsUnits=163, instructions=75, tries=0
        // const-string: " milliseconds"
        // const-string: "ConsentAlertManager"
        // const-string: "Scheduling consent alert earlier ("
        // const-string: "ms) than remaining scheduled time ("
        // const-string: "ms)"
        // const-string: "Skip scheduling consent alert - one scheduled already with remaining time of "
        // const-string: "Scheduling consent alert for "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: com.applovin.impl.sdk.i$1
        // field-ref: com.applovin.impl.sdk.i->b:android.app.AlertDialog
        // field-ref: com.applovin.impl.sdk.i->c:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.applovin.impl.sdk.i->d:com.applovin.impl.sdk.utils.m
        // field-ref: com.applovin.impl.sdk.i->d:com.applovin.impl.sdk.utils.m
        // field-ref: com.applovin.impl.sdk.i->d:com.applovin.impl.sdk.utils.m
        // field-ref: com.applovin.impl.sdk.i->d:com.applovin.impl.sdk.utils.m
        // field-ref: com.applovin.impl.sdk.i->d:com.applovin.impl.sdk.utils.m
        // invoke: android.app.AlertDialog.isShowing():boolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.getAndSet(boolean):boolean
        // invoke: com.applovin.impl.sdk.utils.m.a():long
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.impl.sdk.utils.m.a():long
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.utils.m.d():void
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.impl.sdk.utils.m.a():long
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.d(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.i$1.<init>(com.applovin.impl.sdk.i, com.applovin.impl.sdk.k, com.applovin.impl.sdk.i$a):void
        // invoke: com.applovin.impl.sdk.utils.m.a(long, com.applovin.impl.sdk.k, java.lang.Runnable):com.applovin.impl.sdk.utils.m
    }
    public onReceive(android.content.Context, android.content.Intent, java.util.Map):void {
        // registers=4, insnsUnits=37, instructions=19, tries=0
        // const-string: "com.applovin.application_paused"
        // const-string: "com.applovin.application_resumed"
        // field-ref: com.applovin.impl.sdk.i->d:com.applovin.impl.sdk.utils.m
        // field-ref: com.applovin.impl.sdk.i->d:com.applovin.impl.sdk.utils.m
        // field-ref: com.applovin.impl.sdk.i->d:com.applovin.impl.sdk.utils.m
        // invoke: android.content.Intent.getAction():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.applovin.impl.sdk.utils.m.b():void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.applovin.impl.sdk.utils.m.c():void
    }
}
