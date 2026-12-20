package com.applovin.impl.sdk;
// from classes.dex
public class AppLovinBroadcastManager {
    private static com.applovin.impl.sdk.AppLovinBroadcastManager f;
    private static final java.lang.Object g;
    private final android.content.Context a;
    private final java.util.HashMap b;
    private final java.util.HashMap c;
    private final java.util.ArrayList d;
    private final android.os.Handler e;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.lang.Object
        // field-ref: com.applovin.impl.sdk.AppLovinBroadcastManager->g:java.lang.Object
        // invoke: java.lang.Object.<init>():void
    }
    private <init>(android.content.Context):void {
        // registers=4, insnsUnits=38, instructions=17, tries=0
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // type-ref: java.util.ArrayList
        // type-ref: com.applovin.impl.sdk.AppLovinBroadcastManager$1
        // field-ref: com.applovin.impl.sdk.AppLovinBroadcastManager->b:java.util.HashMap
        // field-ref: com.applovin.impl.sdk.AppLovinBroadcastManager->c:java.util.HashMap
        // field-ref: com.applovin.impl.sdk.AppLovinBroadcastManager->d:java.util.ArrayList
        // field-ref: com.applovin.impl.sdk.AppLovinBroadcastManager->e:android.os.Handler
        // field-ref: com.applovin.impl.sdk.AppLovinBroadcastManager->a:android.content.Context
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: com.applovin.impl.sdk.AppLovinBroadcastManager$1.<init>(com.applovin.impl.sdk.AppLovinBroadcastManager, android.os.Looper):void
    }
    private a(android.content.Intent):java.util.List {
        // registers=20, insnsUnits=141, instructions=84, tries=1
        // const-string: "AppLovinBroadcastManager"
        // type-ref: java.util.List
        // type-ref: com.applovin.impl.sdk.AppLovinBroadcastManager$b
        // type-ref: java.util.ArrayList
        // type-ref: com.applovin.impl.sdk.AppLovinBroadcastManager$b
        // field-ref: com.applovin.impl.sdk.AppLovinBroadcastManager->b:java.util.HashMap
        // field-ref: com.applovin.impl.sdk.AppLovinBroadcastManager->a:android.content.Context
        // field-ref: com.applovin.impl.sdk.AppLovinBroadcastManager->c:java.util.HashMap
        // field-ref: com.applovin.impl.sdk.AppLovinBroadcastManager$b->c:boolean
        // field-ref: com.applovin.impl.sdk.AppLovinBroadcastManager$b->a:android.content.IntentFilter
        // field-ref: com.applovin.impl.sdk.AppLovinBroadcastManager$b->c:boolean
        // field-ref: com.applovin.impl.sdk.AppLovinBroadcastManager$b->c:boolean
        // invoke: android.content.Intent.getAction():java.lang.String
        // invoke: android.content.Context.getContentResolver():android.content.ContentResolver
        // invoke: android.content.Intent.resolveTypeIfNeeded(android.content.ContentResolver):java.lang.String
        // invoke: android.content.Intent.getData():android.net.Uri
        // invoke: android.content.Intent.getScheme():java.lang.String
        // invoke: android.content.Intent.getCategories():java.util.Set
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: android.content.IntentFilter.match(java.lang.String, java.lang.String, java.lang.String, android.net.Uri, java.util.Set, java.lang.String):int
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
    }
    private a():void {
        // registers=10, insnsUnits=78, instructions=44, tries=2
        // type-ref: com.applovin.impl.sdk.AppLovinBroadcastManager$a[]
        // type-ref: com.applovin.impl.sdk.AppLovinBroadcastManager$b
        // field-ref: com.applovin.impl.sdk.AppLovinBroadcastManager->b:java.util.HashMap
        // field-ref: com.applovin.impl.sdk.AppLovinBroadcastManager->d:java.util.ArrayList
        // field-ref: com.applovin.impl.sdk.AppLovinBroadcastManager->d:java.util.ArrayList
        // field-ref: com.applovin.impl.sdk.AppLovinBroadcastManager->d:java.util.ArrayList
        // field-ref: com.applovin.impl.sdk.AppLovinBroadcastManager$a->c:java.util.List
        // field-ref: com.applovin.impl.sdk.AppLovinBroadcastManager$b->d:boolean
        // field-ref: com.applovin.impl.sdk.AppLovinBroadcastManager$b->b:com.applovin.impl.sdk.AppLovinBroadcastManager$Receiver
        // field-ref: com.applovin.impl.sdk.AppLovinBroadcastManager->a:android.content.Context
        // field-ref: com.applovin.impl.sdk.AppLovinBroadcastManager$a->a:android.content.Intent
        // field-ref: com.applovin.impl.sdk.AppLovinBroadcastManager$a->b:java.util.Map
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.toArray(java.lang.Object[]):java.lang.Object[]
        // invoke: java.util.ArrayList.clear():void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.applovin.impl.sdk.AppLovinBroadcastManager$Receiver.onReceive(android.content.Context, android.content.Intent, java.util.Map):void
    }
    static a(com.applovin.impl.sdk.AppLovinBroadcastManager):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.sdk.AppLovinBroadcastManager.a():void
    }
    public static getInstance(android.content.Context):com.applovin.impl.sdk.AppLovinBroadcastManager {
        // registers=3, insnsUnits=25, instructions=15, tries=1
        // type-ref: com.applovin.impl.sdk.AppLovinBroadcastManager
        // field-ref: com.applovin.impl.sdk.AppLovinBroadcastManager->g:java.lang.Object
        // field-ref: com.applovin.impl.sdk.AppLovinBroadcastManager->f:com.applovin.impl.sdk.AppLovinBroadcastManager
        // field-ref: com.applovin.impl.sdk.AppLovinBroadcastManager->f:com.applovin.impl.sdk.AppLovinBroadcastManager
        // field-ref: com.applovin.impl.sdk.AppLovinBroadcastManager->f:com.applovin.impl.sdk.AppLovinBroadcastManager
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: com.applovin.impl.sdk.AppLovinBroadcastManager.<init>(android.content.Context):void
    }
    public registerReceiver(com.applovin.impl.sdk.AppLovinBroadcastManager$Receiver, android.content.IntentFilter):void {
        // registers=8, insnsUnits=79, instructions=41, tries=1
        // type-ref: com.applovin.impl.sdk.AppLovinBroadcastManager$b
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.String
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // field-ref: com.applovin.impl.sdk.AppLovinBroadcastManager->b:java.util.HashMap
        // field-ref: com.applovin.impl.sdk.AppLovinBroadcastManager->b:java.util.HashMap
        // field-ref: com.applovin.impl.sdk.AppLovinBroadcastManager->b:java.util.HashMap
        // field-ref: com.applovin.impl.sdk.AppLovinBroadcastManager->c:java.util.HashMap
        // field-ref: com.applovin.impl.sdk.AppLovinBroadcastManager->c:java.util.HashMap
        // invoke: com.applovin.impl.sdk.AppLovinBroadcastManager$b.<init>(android.content.IntentFilter, com.applovin.impl.sdk.AppLovinBroadcastManager$Receiver):void
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: android.content.IntentFilter.actionsIterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public sendBroadcast(android.content.Intent, java.util.Map):boolean {
        // registers=7, insnsUnits=41, instructions=24, tries=1
        // type-ref: com.applovin.impl.sdk.AppLovinBroadcastManager$a
        // field-ref: com.applovin.impl.sdk.AppLovinBroadcastManager->b:java.util.HashMap
        // field-ref: com.applovin.impl.sdk.AppLovinBroadcastManager->d:java.util.ArrayList
        // field-ref: com.applovin.impl.sdk.AppLovinBroadcastManager->e:android.os.Handler
        // field-ref: com.applovin.impl.sdk.AppLovinBroadcastManager->e:android.os.Handler
        // invoke: com.applovin.impl.sdk.AppLovinBroadcastManager.a(android.content.Intent):java.util.List
        // invoke: com.applovin.impl.sdk.AppLovinBroadcastManager$a.<init>(android.content.Intent, java.util.Map, java.util.List):void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: android.os.Handler.hasMessages(int):boolean
        // invoke: android.os.Handler.sendEmptyMessage(int):boolean
    }
    public sendBroadcastSync(android.content.Intent, java.util.Map):void {
        // registers=6, insnsUnits=36, instructions=19, tries=0
        // type-ref: com.applovin.impl.sdk.AppLovinBroadcastManager$b
        // field-ref: com.applovin.impl.sdk.AppLovinBroadcastManager$b->d:boolean
        // field-ref: com.applovin.impl.sdk.AppLovinBroadcastManager$b->b:com.applovin.impl.sdk.AppLovinBroadcastManager$Receiver
        // field-ref: com.applovin.impl.sdk.AppLovinBroadcastManager->a:android.content.Context
        // invoke: com.applovin.impl.sdk.AppLovinBroadcastManager.a(android.content.Intent):java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.applovin.impl.sdk.AppLovinBroadcastManager$Receiver.onReceive(android.content.Context, android.content.Intent, java.util.Map):void
    }
    public sendBroadcastSyncWithPendingBroadcasts(android.content.Intent, java.util.Map):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // invoke: com.applovin.impl.sdk.AppLovinBroadcastManager.sendBroadcast(android.content.Intent, java.util.Map):boolean
        // invoke: com.applovin.impl.sdk.AppLovinBroadcastManager.a():void
    }
    public sendBroadcastWithAdObject(java.lang.String, java.lang.Object):boolean {
        // registers=5, insnsUnits=21, instructions=10, tries=0
        // const-string: "ad"
        // type-ref: java.util.HashMap
        // type-ref: android.content.Intent
        // invoke: java.util.HashMap.<init>(int):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.content.Intent.<init>(java.lang.String):void
        // invoke: com.applovin.impl.sdk.AppLovinBroadcastManager.sendBroadcast(android.content.Intent, java.util.Map):boolean
    }
    public unregisterReceiver(com.applovin.impl.sdk.AppLovinBroadcastManager$Receiver):void {
        // registers=11, insnsUnits=108, instructions=60, tries=1
        // type-ref: java.util.List
        // type-ref: com.applovin.impl.sdk.AppLovinBroadcastManager$b
        // type-ref: java.lang.String
        // type-ref: java.util.List
        // type-ref: com.applovin.impl.sdk.AppLovinBroadcastManager$b
        // field-ref: com.applovin.impl.sdk.AppLovinBroadcastManager->b:java.util.HashMap
        // field-ref: com.applovin.impl.sdk.AppLovinBroadcastManager->b:java.util.HashMap
        // field-ref: com.applovin.impl.sdk.AppLovinBroadcastManager$b->d:boolean
        // field-ref: com.applovin.impl.sdk.AppLovinBroadcastManager$b->a:android.content.IntentFilter
        // field-ref: com.applovin.impl.sdk.AppLovinBroadcastManager->c:java.util.HashMap
        // field-ref: com.applovin.impl.sdk.AppLovinBroadcastManager$b->b:com.applovin.impl.sdk.AppLovinBroadcastManager$Receiver
        // field-ref: com.applovin.impl.sdk.AppLovinBroadcastManager$b->d:boolean
        // field-ref: com.applovin.impl.sdk.AppLovinBroadcastManager->c:java.util.HashMap
        // invoke: java.util.HashMap.remove(java.lang.Object):java.lang.Object
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: android.content.IntentFilter.actionsIterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Iterator.remove():void
        // invoke: java.util.List.size():int
        // invoke: java.util.HashMap.remove(java.lang.Object):java.lang.Object
    }
}
