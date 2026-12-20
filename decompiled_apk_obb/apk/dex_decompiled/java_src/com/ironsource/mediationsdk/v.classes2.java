package com.ironsource.mediationsdk;
// from classes2.dex
public class v {
    protected com.ironsource.mediationsdk.AbstractAdapter a;
    protected com.ironsource.mediationsdk.model.a b;
    protected org.json.JSONObject c;
    int d;
    protected java.lang.String e;
    protected org.json.JSONObject f;
    protected java.util.List g;
    protected java.lang.String h;
    private com.ironsource.mediationsdk.v$a i;
    private java.util.Timer j;
    private final java.lang.Object k;
    private final java.lang.Object l;

    public <init>(com.ironsource.mediationsdk.model.a, com.ironsource.mediationsdk.AbstractAdapter):void {
        // registers=4, insnsUnits=46, instructions=22, tries=0
        // const-string: ""
        // type-ref: java.lang.Object
        // type-ref: java.lang.Object
        // type-ref: java.util.ArrayList
        // field-ref: com.ironsource.mediationsdk.v->k:java.lang.Object
        // field-ref: com.ironsource.mediationsdk.v->l:java.lang.Object
        // field-ref: com.ironsource.mediationsdk.v->b:com.ironsource.mediationsdk.model.a
        // field-ref: com.ironsource.mediationsdk.v->a:com.ironsource.mediationsdk.AbstractAdapter
        // field-ref: com.ironsource.mediationsdk.model.a->b:org.json.JSONObject
        // field-ref: com.ironsource.mediationsdk.v->c:org.json.JSONObject
        // field-ref: com.ironsource.mediationsdk.v$a->a:com.ironsource.mediationsdk.v$a
        // field-ref: com.ironsource.mediationsdk.v->i:com.ironsource.mediationsdk.v$a
        // field-ref: com.ironsource.mediationsdk.v->j:java.util.Timer
        // field-ref: com.ironsource.mediationsdk.v->e:java.lang.String
        // field-ref: com.ironsource.mediationsdk.v->f:org.json.JSONObject
        // field-ref: com.ironsource.mediationsdk.v->g:java.util.List
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayList.<init>():void
    }
    final a(com.ironsource.mediationsdk.v$a[], com.ironsource.mediationsdk.v$a):com.ironsource.mediationsdk.v$a {
        // registers=6, insnsUnits=25, instructions=15, tries=1
        // field-ref: com.ironsource.mediationsdk.v->k:java.lang.Object
        // field-ref: com.ironsource.mediationsdk.v->i:com.ironsource.mediationsdk.v$a
        // field-ref: com.ironsource.mediationsdk.v->i:com.ironsource.mediationsdk.v$a
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
        // invoke: java.util.List.contains(java.lang.Object):boolean
        // invoke: com.ironsource.mediationsdk.v.a(com.ironsource.mediationsdk.v$a):void
    }
    final a(com.ironsource.mediationsdk.v$a):void {
        // registers=6, insnsUnits=60, instructions=30, tries=1
        // const-string: "DemandOnlySmash "
        // const-string: ": current state="
        // const-string: ", new state="
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.v->b:com.ironsource.mediationsdk.model.a
        // field-ref: com.ironsource.mediationsdk.model.a->a:com.ironsource.mediationsdk.model.NetworkSettings
        // field-ref: com.ironsource.mediationsdk.v->i:com.ironsource.mediationsdk.v$a
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->INTERNAL:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // field-ref: com.ironsource.mediationsdk.v->k:java.lang.Object
        // field-ref: com.ironsource.mediationsdk.v->i:com.ironsource.mediationsdk.v$a
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.getProviderName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.getLogger():com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.log(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, int):void
    }
    public final a(java.lang.String):void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.ironsource.mediationsdk.v->h:java.lang.String
        // invoke: com.ironsource.mediationsdk.f.a():com.ironsource.mediationsdk.f
        // invoke: com.ironsource.mediationsdk.f.d(java.lang.String):java.lang.String
    }
    final a(java.util.TimerTask):void {
        // registers=6, insnsUnits=26, instructions=15, tries=1
        // type-ref: java.util.Timer
        // field-ref: com.ironsource.mediationsdk.v->l:java.lang.Object
        // field-ref: com.ironsource.mediationsdk.v->j:java.util.Timer
        // field-ref: com.ironsource.mediationsdk.v->d:int
        // invoke: com.ironsource.mediationsdk.v.h():void
        // invoke: java.util.Timer.<init>():void
        // invoke: java.util.Timer.schedule(java.util.TimerTask, long):void
    }
    public final a(org.json.JSONObject):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.mediationsdk.v->f:org.json.JSONObject
    }
    final a(com.ironsource.mediationsdk.v$a, com.ironsource.mediationsdk.v$a):boolean {
        // registers=5, insnsUnits=19, instructions=14, tries=1
        // field-ref: com.ironsource.mediationsdk.v->k:java.lang.Object
        // field-ref: com.ironsource.mediationsdk.v->i:com.ironsource.mediationsdk.v$a
        // invoke: com.ironsource.mediationsdk.v.a(com.ironsource.mediationsdk.v$a):void
    }
    public final b(java.lang.String):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.mediationsdk.v->e:java.lang.String
    }
    public c():java.util.Map {
        // registers=7, insnsUnits=194, instructions=93, tries=3
        // const-string: "providerAdapterVersion"
        // const-string: ""
        // const-string: "providerSDKVersion"
        // const-string: "spId"
        // const-string: "provider"
        // const-string: "isDemandOnly"
        // const-string: "instanceType"
        // const-string: "programmatic"
        // const-string: "auctionId"
        // const-string: "genericParams"
        // const-string: "dynamicDemandSource"
        // const-string: "getProviderEventData "
        // const-string: ")"
        // type-ref: java.util.HashMap
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.v->a:com.ironsource.mediationsdk.AbstractAdapter
        // field-ref: com.ironsource.mediationsdk.v->a:com.ironsource.mediationsdk.AbstractAdapter
        // field-ref: com.ironsource.mediationsdk.v->b:com.ironsource.mediationsdk.model.a
        // field-ref: com.ironsource.mediationsdk.model.a->a:com.ironsource.mediationsdk.model.NetworkSettings
        // field-ref: com.ironsource.mediationsdk.v->b:com.ironsource.mediationsdk.model.a
        // field-ref: com.ironsource.mediationsdk.model.a->a:com.ironsource.mediationsdk.model.NetworkSettings
        // field-ref: com.ironsource.mediationsdk.v->b:com.ironsource.mediationsdk.model.a
        // field-ref: com.ironsource.mediationsdk.model.a->c:boolean
        // field-ref: com.ironsource.mediationsdk.v->e:java.lang.String
        // field-ref: com.ironsource.mediationsdk.v->e:java.lang.String
        // field-ref: com.ironsource.mediationsdk.v->f:org.json.JSONObject
        // field-ref: com.ironsource.mediationsdk.v->f:org.json.JSONObject
        // field-ref: com.ironsource.mediationsdk.v->h:java.lang.String
        // field-ref: com.ironsource.mediationsdk.v->h:java.lang.String
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->NATIVE:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // invoke: java.util.HashMap.<init>():void
        // invoke: com.ironsource.mediationsdk.AbstractAdapter.getVersion():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.AbstractAdapter.getCoreSDKVersion():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.getSubProviderId():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.getAdSourceNameForEvents():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: org.json.JSONObject.length():int
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.getLogger():com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.v.d():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.logException(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, java.lang.Throwable):void
    }
    public final d():java.lang.String {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.ironsource.mediationsdk.v->b:com.ironsource.mediationsdk.model.a
        // field-ref: com.ironsource.mediationsdk.model.a->a:com.ironsource.mediationsdk.model.NetworkSettings
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.getProviderName():java.lang.String
    }
    public final e():int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // field-ref: com.ironsource.mediationsdk.v->b:com.ironsource.mediationsdk.model.a
        // field-ref: com.ironsource.mediationsdk.model.a->d:int
    }
    public final f():java.lang.String {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.ironsource.mediationsdk.v->b:com.ironsource.mediationsdk.model.a
        // field-ref: com.ironsource.mediationsdk.model.a->a:com.ironsource.mediationsdk.model.NetworkSettings
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.getSubProviderId():java.lang.String
    }
    final g():java.lang.String {
        // registers=2, insnsUnits=12, instructions=7, tries=0
        // const-string: "null"
        // field-ref: com.ironsource.mediationsdk.v->i:com.ironsource.mediationsdk.v$a
        // invoke: com.ironsource.mediationsdk.v$a.toString():java.lang.String
    }
    final h():void {
        // registers=3, insnsUnits=18, instructions=12, tries=1
        // field-ref: com.ironsource.mediationsdk.v->l:java.lang.Object
        // field-ref: com.ironsource.mediationsdk.v->j:java.util.Timer
        // field-ref: com.ironsource.mediationsdk.v->j:java.util.Timer
        // invoke: java.util.Timer.cancel():void
    }
    public final i():boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // field-ref: com.ironsource.mediationsdk.v->b:com.ironsource.mediationsdk.model.a
        // field-ref: com.ironsource.mediationsdk.model.a->c:boolean
    }
}
