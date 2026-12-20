package com.ironsource.mediationsdk;
// from classes2.dex
public abstract class V implements com.ironsource.mediationsdk.utils.m$a {
    protected com.ironsource.mediationsdk.AbstractAdapter c;
    protected com.ironsource.mediationsdk.model.a d;
    boolean e;
    protected org.json.JSONObject f;
    protected java.lang.String g;
    protected int h;
    protected java.lang.Long i;

    <init>(com.ironsource.mediationsdk.model.a, com.ironsource.mediationsdk.AbstractAdapter):void {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // field-ref: com.ironsource.mediationsdk.V->d:com.ironsource.mediationsdk.model.a
        // field-ref: com.ironsource.mediationsdk.V->c:com.ironsource.mediationsdk.AbstractAdapter
        // field-ref: com.ironsource.mediationsdk.model.a->b:org.json.JSONObject
        // field-ref: com.ironsource.mediationsdk.V->f:org.json.JSONObject
        // field-ref: com.ironsource.mediationsdk.V->i:java.lang.Long
        // invoke: java.lang.Object.<init>():void
    }
    private a():java.lang.String {
        // registers=2, insnsUnits=28, instructions=15, tries=0
        // field-ref: com.ironsource.mediationsdk.V->d:com.ironsource.mediationsdk.model.a
        // field-ref: com.ironsource.mediationsdk.model.a->a:com.ironsource.mediationsdk.model.NetworkSettings
        // field-ref: com.ironsource.mediationsdk.V->d:com.ironsource.mediationsdk.model.a
        // field-ref: com.ironsource.mediationsdk.model.a->a:com.ironsource.mediationsdk.model.NetworkSettings
        // field-ref: com.ironsource.mediationsdk.V->d:com.ironsource.mediationsdk.model.a
        // field-ref: com.ironsource.mediationsdk.model.a->a:com.ironsource.mediationsdk.model.NetworkSettings
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.isMultipleInstances():boolean
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.getProviderTypeForReflection():java.lang.String
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.getProviderName():java.lang.String
    }
    public final b(java.lang.String):void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.ironsource.mediationsdk.V->g:java.lang.String
        // invoke: com.ironsource.mediationsdk.f.a():com.ironsource.mediationsdk.f
        // invoke: com.ironsource.mediationsdk.f.d(java.lang.String):java.lang.String
    }
    public d():void {
        // registers=5, insnsUnits=40, instructions=20, tries=1
        // const-string: "exception - "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.V->c:com.ironsource.mediationsdk.AbstractAdapter
        // field-ref: com.ironsource.mediationsdk.V->d:com.ironsource.mediationsdk.model.a
        // field-ref: com.ironsource.mediationsdk.model.a->f:com.ironsource.mediationsdk.IronSource$AD_UNIT
        // field-ref: com.ironsource.mediationsdk.V->f:org.json.JSONObject
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.V->c:com.ironsource.mediationsdk.AbstractAdapter
        // invoke: com.ironsource.mediationsdk.AbstractAdapter.releaseMemory(com.ironsource.mediationsdk.IronSource$AD_UNIT, org.json.JSONObject):void
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
    }
    public e():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final h():boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // field-ref: com.ironsource.mediationsdk.V->d:com.ironsource.mediationsdk.model.a
        // field-ref: com.ironsource.mediationsdk.model.a->c:boolean
    }
    public final i():int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // field-ref: com.ironsource.mediationsdk.V->d:com.ironsource.mediationsdk.model.a
        // field-ref: com.ironsource.mediationsdk.model.a->d:int
    }
    public final j():int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // field-ref: com.ironsource.mediationsdk.V->d:com.ironsource.mediationsdk.model.a
        // field-ref: com.ironsource.mediationsdk.model.a->e:int
    }
    public final k():java.lang.String {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.ironsource.mediationsdk.V->d:com.ironsource.mediationsdk.model.a
        // field-ref: com.ironsource.mediationsdk.model.a->a:com.ironsource.mediationsdk.model.NetworkSettings
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.getProviderName():java.lang.String
    }
    public final l():java.lang.String {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.ironsource.mediationsdk.V->d:com.ironsource.mediationsdk.model.a
        // field-ref: com.ironsource.mediationsdk.model.a->a:com.ironsource.mediationsdk.model.NetworkSettings
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.getProviderTypeForReflection():java.lang.String
    }
    public final m():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.mediationsdk.V->h:int
    }
    public final n():java.util.Map {
        // registers=7, insnsUnits=142, instructions=69, tries=2
        // const-string: "providerAdapterVersion"
        // const-string: ""
        // const-string: "providerSDKVersion"
        // const-string: "spId"
        // const-string: "provider"
        // const-string: "instanceType"
        // const-string: "programmatic"
        // const-string: "dynamicDemandSource"
        // const-string: "getProviderEventData "
        // const-string: ")"
        // type-ref: java.util.HashMap
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.V->c:com.ironsource.mediationsdk.AbstractAdapter
        // field-ref: com.ironsource.mediationsdk.V->c:com.ironsource.mediationsdk.AbstractAdapter
        // field-ref: com.ironsource.mediationsdk.V->d:com.ironsource.mediationsdk.model.a
        // field-ref: com.ironsource.mediationsdk.model.a->a:com.ironsource.mediationsdk.model.NetworkSettings
        // field-ref: com.ironsource.mediationsdk.V->d:com.ironsource.mediationsdk.model.a
        // field-ref: com.ironsource.mediationsdk.model.a->a:com.ironsource.mediationsdk.model.NetworkSettings
        // field-ref: com.ironsource.mediationsdk.V->g:java.lang.String
        // field-ref: com.ironsource.mediationsdk.V->g:java.lang.String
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
        // invoke: com.ironsource.mediationsdk.V.h():boolean
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.V.e():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.getLogger():com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.V.k():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.logException(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, java.lang.Throwable):void
    }
    public final o():java.lang.Long {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.mediationsdk.V->i:java.lang.Long
    }
    public final p():java.lang.String {
        // registers=4, insnsUnits=28, instructions=16, tries=0
        // const-string: "%s %s"
        // type-ref: java.lang.Object[]
        // invoke: com.ironsource.mediationsdk.V.a():java.lang.String
        // invoke: java.lang.Object.hashCode():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
    }
}
