package com.applovin.impl.sdk;
// from classes.dex
public class f extends android.content.BroadcastReceiver implements com.applovin.impl.sdk.AppLovinBroadcastManager$Receiver {
    public static int a;
    private final android.media.AudioManager b;
    private final android.content.Context c;
    private final com.applovin.impl.sdk.k d;
    private final java.util.Set e;
    private final java.lang.Object f;
    private boolean g;
    private int h;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    <init>(com.applovin.impl.sdk.k):void {
        // registers=3, insnsUnits=36, instructions=17, tries=0
        // const-string: "audio"
        // type-ref: java.util.HashSet
        // type-ref: java.lang.Object
        // type-ref: android.media.AudioManager
        // field-ref: com.applovin.impl.sdk.f->e:java.util.Set
        // field-ref: com.applovin.impl.sdk.f->f:java.lang.Object
        // field-ref: com.applovin.impl.sdk.f->d:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.f->c:android.content.Context
        // field-ref: com.applovin.impl.sdk.f->b:android.media.AudioManager
        // invoke: android.content.BroadcastReceiver.<init>():void
        // invoke: java.util.HashSet.<init>():void
        // invoke: java.lang.Object.<init>():void
        // invoke: com.applovin.impl.sdk.k.J():android.content.Context
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
    }
    public static a(int):boolean {
        // registers=2, insnsUnits=8, instructions=6, tries=0
    }
    private b():void {
        // registers=4, insnsUnits=62, instructions=28, tries=0
        // const-string: "AudioSessionManager"
        // const-string: "Observing ringer mode..."
        // const-string: "android.media.RINGER_MODE_CHANGED"
        // const-string: "com.applovin.application_paused"
        // const-string: "com.applovin.application_resumed"
        // type-ref: android.content.IntentFilter
        // type-ref: android.content.IntentFilter
        // type-ref: android.content.IntentFilter
        // field-ref: com.applovin.impl.sdk.f->d:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.f->a:int
        // field-ref: com.applovin.impl.sdk.f->h:int
        // field-ref: com.applovin.impl.sdk.f->c:android.content.Context
        // field-ref: com.applovin.impl.sdk.f->d:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.f->d:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: android.content.IntentFilter.<init>(java.lang.String):void
        // invoke: android.content.Context.registerReceiver(android.content.BroadcastReceiver, android.content.IntentFilter):android.content.Intent
        // invoke: com.applovin.impl.sdk.k.ai():com.applovin.impl.sdk.AppLovinBroadcastManager
        // invoke: android.content.IntentFilter.<init>(java.lang.String):void
        // invoke: com.applovin.impl.sdk.AppLovinBroadcastManager.registerReceiver(com.applovin.impl.sdk.AppLovinBroadcastManager$Receiver, android.content.IntentFilter):void
        // invoke: com.applovin.impl.sdk.k.ai():com.applovin.impl.sdk.AppLovinBroadcastManager
        // invoke: android.content.IntentFilter.<init>(java.lang.String):void
        // invoke: com.applovin.impl.sdk.AppLovinBroadcastManager.registerReceiver(com.applovin.impl.sdk.AppLovinBroadcastManager$Receiver, android.content.IntentFilter):void
    }
    private b(int):void {
        // registers=6, insnsUnits=70, instructions=37, tries=1
        // const-string: "AudioSessionManager"
        // const-string: "Ringer mode is "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.applovin.impl.sdk.f$a
        // type-ref: com.applovin.impl.sdk.f$1
        // field-ref: com.applovin.impl.sdk.f->g:boolean
        // field-ref: com.applovin.impl.sdk.f->d:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.f->f:java.lang.Object
        // field-ref: com.applovin.impl.sdk.f->e:java.util.Set
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.applovin.impl.sdk.f$1.<init>(com.applovin.impl.sdk.f, com.applovin.impl.sdk.f$a, int):void
        // invoke: com.applovin.sdk.AppLovinSdkUtils.runOnUiThread(java.lang.Runnable):void
    }
    private c():void {
        // registers=4, insnsUnits=28, instructions=13, tries=0
        // const-string: "AudioSessionManager"
        // const-string: "Stopping observation of mute switch state..."
        // field-ref: com.applovin.impl.sdk.f->d:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.f->c:android.content.Context
        // field-ref: com.applovin.impl.sdk.f->d:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: android.content.Context.unregisterReceiver(android.content.BroadcastReceiver):void
        // invoke: com.applovin.impl.sdk.k.ai():com.applovin.impl.sdk.AppLovinBroadcastManager
        // invoke: com.applovin.impl.sdk.AppLovinBroadcastManager.unregisterReceiver(com.applovin.impl.sdk.AppLovinBroadcastManager$Receiver):void
    }
    public a():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.applovin.impl.sdk.f->b:android.media.AudioManager
        // invoke: android.media.AudioManager.getRingerMode():int
    }
    public a(com.applovin.impl.sdk.f$a):void {
        // registers=4, insnsUnits=35, instructions=21, tries=1
        // field-ref: com.applovin.impl.sdk.f->f:java.lang.Object
        // field-ref: com.applovin.impl.sdk.f->e:java.util.Set
        // field-ref: com.applovin.impl.sdk.f->e:java.util.Set
        // field-ref: com.applovin.impl.sdk.f->e:java.util.Set
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: java.util.Set.size():int
        // invoke: com.applovin.impl.sdk.f.b():void
    }
    public b(com.applovin.impl.sdk.f$a):void {
        // registers=4, insnsUnits=34, instructions=20, tries=1
        // field-ref: com.applovin.impl.sdk.f->f:java.lang.Object
        // field-ref: com.applovin.impl.sdk.f->e:java.util.Set
        // field-ref: com.applovin.impl.sdk.f->e:java.util.Set
        // field-ref: com.applovin.impl.sdk.f->e:java.util.Set
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: java.util.Set.remove(java.lang.Object):boolean
        // invoke: java.util.Set.isEmpty():boolean
        // invoke: com.applovin.impl.sdk.f.c():void
    }
    public onReceive(android.content.Context, android.content.Intent):void {
        // registers=3, insnsUnits=22, instructions=11, tries=0
        // const-string: "android.media.RINGER_MODE_CHANGED"
        // field-ref: com.applovin.impl.sdk.f->b:android.media.AudioManager
        // invoke: android.content.Intent.getAction():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.media.AudioManager.getRingerMode():int
        // invoke: com.applovin.impl.sdk.f.b(int):void
    }
    public onReceive(android.content.Context, android.content.Intent, java.util.Map):void {
        // registers=4, insnsUnits=59, instructions=31, tries=0
        // const-string: "com.applovin.application_paused"
        // const-string: "com.applovin.application_resumed"
        // field-ref: com.applovin.impl.sdk.f->g:boolean
        // field-ref: com.applovin.impl.sdk.f->b:android.media.AudioManager
        // field-ref: com.applovin.impl.sdk.f->h:int
        // field-ref: com.applovin.impl.sdk.f->g:boolean
        // field-ref: com.applovin.impl.sdk.f->h:int
        // field-ref: com.applovin.impl.sdk.f->b:android.media.AudioManager
        // field-ref: com.applovin.impl.sdk.f->a:int
        // field-ref: com.applovin.impl.sdk.f->h:int
        // field-ref: com.applovin.impl.sdk.f->b:android.media.AudioManager
        // invoke: android.content.Intent.getAction():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.media.AudioManager.getRingerMode():int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.media.AudioManager.getRingerMode():int
        // invoke: android.media.AudioManager.getRingerMode():int
        // invoke: com.applovin.impl.sdk.f.b(int):void
    }
}
