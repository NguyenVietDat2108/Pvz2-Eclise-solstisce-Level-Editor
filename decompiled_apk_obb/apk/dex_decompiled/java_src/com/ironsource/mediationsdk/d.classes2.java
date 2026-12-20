package com.ironsource.mediationsdk;
// from classes2.dex
public final class d {
    private static final com.ironsource.mediationsdk.d d;
    private static final java.lang.Object e;
    java.lang.String a;
    java.lang.String b;
    final java.util.concurrent.ConcurrentHashMap c;
    private final java.util.concurrent.ConcurrentHashMap f;
    private final java.util.concurrent.ConcurrentHashMap g;
    private java.lang.Boolean h;
    private java.lang.Boolean i;
    private final java.util.concurrent.atomic.AtomicBoolean j;

    static <clinit>():void {
        // registers=1, insnsUnits=15, instructions=7, tries=0
        // type-ref: com.ironsource.mediationsdk.d
        // type-ref: java.lang.Object
        // field-ref: com.ironsource.mediationsdk.d->d:com.ironsource.mediationsdk.d
        // field-ref: com.ironsource.mediationsdk.d->e:java.lang.Object
        // invoke: com.ironsource.mediationsdk.d.<init>():void
        // invoke: java.lang.Object.<init>():void
    }
    private <init>():void {
        // registers=3, insnsUnits=33, instructions=15, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.mediationsdk.d->j:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.ironsource.mediationsdk.d->f:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.mediationsdk.d->g:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.mediationsdk.d->c:java.util.concurrent.ConcurrentHashMap
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>(boolean):void
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
    }
    private a(java.lang.String, java.lang.String):com.ironsource.mediationsdk.AbstractAdapter {
        // registers=8, insnsUnits=92, instructions=44, tries=1
        // const-string: "com.ironsource.adapters."
        // const-string: "."
        // const-string: "Adapter"
        // const-string: "startAdapter"
        // const-string: "Error while loading adapter - exception = "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.String
        // type-ref: java.lang.Object[]
        // type-ref: com.ironsource.mediationsdk.AbstractAdapter
        // type-ref: java.lang.StringBuilder
        // field-ref: java.util.Locale->ENGLISH:java.util.Locale
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.String.toLowerCase(java.util.Locale):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.Exception.getLocalizedMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.d.a(int, java.lang.String):void
        // invoke: com.ironsource.mediationsdk.d.a(java.lang.String):void
    }
    private a(java.lang.String, java.lang.String, com.ironsource.mediationsdk.model.NetworkSettings):com.ironsource.mediationsdk.adunit.adapter.internal.AdapterBaseInterface {
        // registers=10, insnsUnits=233, instructions=106, tries=3
        // const-string: "missing package definition for "
        // const-string: "com.ironsource.adapters"
        // const-string: "."
        // const-string: " was allocated (adapter version: "
        // const-string: ", sdk version: "
        // const-string: ")"
        // const-string: "error while setting adapterDebug of "
        // const-string: ": "
        // const-string: "failed to load "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.adunit.adapter.BaseAdapter
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.adunit.adapter.AdapterDebugInterface
        // type-ref: com.ironsource.mediationsdk.adunit.adapter.AdapterDebugInterface
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.adunit.adapter.internal.AdapterBaseWrapper
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.d->i:java.lang.Boolean
        // field-ref: com.ironsource.mediationsdk.d->g:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.isCustomNetwork():boolean
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.getCustomNetworkPackage():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.isCustomNetwork():boolean
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.getCustomNetworkPackage():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: java.lang.Class.newInstance():java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.ironsource.mediationsdk.adunit.adapter.BaseAdapter.getAdapterVersion():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.ironsource.mediationsdk.adunit.adapter.BaseAdapter.getNetworkSDKVersion():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.info(java.lang.String):void
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.ironsource.mediationsdk.adunit.adapter.AdapterDebugInterface.setAdapterDebug(boolean):void
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Exception.getLocalizedMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.d.a(int, java.lang.String):void
        // invoke: com.ironsource.mediationsdk.d.b(java.lang.String):void
        // invoke: java.lang.Exception.printStackTrace():void
        // invoke: com.ironsource.mediationsdk.adunit.adapter.internal.AdapterBaseWrapper.<init>(com.ironsource.mediationsdk.adunit.adapter.internal.AdapterBaseInterface, com.ironsource.mediationsdk.model.NetworkSettings):void
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.isCustomNetwork():boolean
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.d.a(int, java.lang.String):void
    }
    public static a():com.ironsource.mediationsdk.d {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.mediationsdk.d->d:com.ironsource.mediationsdk.d
    }
    private static a(int, java.lang.String):void {
        // registers=3, insnsUnits=37, instructions=17, tries=1
        // const-string: "reason"
        // type-ref: org.json.JSONObject
        // type-ref: com.ironsource.mediationsdk.adunit.a.a
        // invoke: org.json.JSONObject.<init>():void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.adunit.a.a.<init>(int, org.json.JSONObject):void
        // invoke: com.ironsource.mediationsdk.a.d.e():com.ironsource.mediationsdk.a.d
        // invoke: com.ironsource.mediationsdk.a.d.b(com.ironsource.mediationsdk.adunit.a.a):void
        // invoke: java.lang.Exception.printStackTrace():void
    }
    private a(com.ironsource.mediationsdk.AbstractAdapter):void {
        // registers=5, insnsUnits=56, instructions=25, tries=1
        // const-string: "error while setting consent of "
        // const-string: ": "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.d->h:java.lang.Boolean
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.ironsource.mediationsdk.AbstractAdapter.setConsent(boolean):void
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.AbstractAdapter.getProviderName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Throwable.getLocalizedMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.d.a(int, java.lang.String):void
        // invoke: com.ironsource.mediationsdk.d.b(java.lang.String):void
        // invoke: java.lang.Throwable.printStackTrace():void
    }
    private static a(java.lang.String):void {
        // registers=5, insnsUnits=25, instructions=12, tries=0
        // const-string: "AdapterRepository: "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->INTERNAL:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.getLogger():com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.log(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, int):void
    }
    private static b(com.ironsource.mediationsdk.model.NetworkSettings):java.lang.String {
        // registers=2, insnsUnits=16, instructions=9, tries=0
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.isMultipleInstances():boolean
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.getProviderDefaultInstance():java.lang.String
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.getProviderName():java.lang.String
    }
    private b(com.ironsource.mediationsdk.AbstractAdapter):void {
        // registers=5, insnsUnits=52, instructions=23, tries=1
        // const-string: "error while setting adapterDebug of "
        // const-string: ": "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.d->i:java.lang.Boolean
        // invoke: com.ironsource.mediationsdk.AbstractAdapter.setAdapterDebug(java.lang.Boolean):void
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.AbstractAdapter.getProviderName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Throwable.getLocalizedMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.d.a(int, java.lang.String):void
        // invoke: com.ironsource.mediationsdk.d.b(java.lang.String):void
        // invoke: java.lang.Throwable.printStackTrace():void
    }
    private static b(java.lang.String):void {
        // registers=5, insnsUnits=25, instructions=12, tries=0
        // const-string: "AdapterRepository: "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->INTERNAL:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.getLogger():com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.log(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, int):void
    }
    private c(com.ironsource.mediationsdk.model.NetworkSettings, com.ironsource.mediationsdk.IronSource$AD_UNIT):com.ironsource.mediationsdk.adunit.adapter.internal.BaseAdAdapter {
        // registers=9, insnsUnits=149, instructions=73, tries=1
        // const-string: "missing package definition for "
        // const-string: "com.ironsource.adapters"
        // const-string: "."
        // const-string: "failed to load "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Class[]
        // type-ref: com.ironsource.mediationsdk.model.NetworkSettings
        // type-ref: java.lang.Object[]
        // type-ref: com.ironsource.mediationsdk.adunit.adapter.internal.BaseAdAdapter
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.isCustomNetwork():boolean
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.getCustomNetworkPackage():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.getProviderTypeForReflection():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.isCustomNetwork():boolean
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.getCustomNetworkPackage():java.lang.String
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.isCustomNetwork():boolean
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.getCustomNetworkAdapterName(com.ironsource.mediationsdk.IronSource$AD_UNIT):java.lang.String
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.getProviderTypeForReflection():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: java.lang.Class.getConstructor(java.lang.Class[]):java.lang.reflect.Constructor
        // invoke: java.lang.reflect.Constructor.newInstance(java.lang.Object[]):java.lang.Object
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.isCustomNetwork():boolean
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.d.a(int, java.lang.String):void
    }
    private c(com.ironsource.mediationsdk.AbstractAdapter):void {
        // registers=7, insnsUnits=116, instructions=52, tries=1
        // const-string: "Adapter setMetaData key = "
        // const-string: ", values = "
        // const-string: "error while setting metadata of "
        // const-string: ": "
        // type-ref: java.lang.String
        // type-ref: java.util.List
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.d->c:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.mediationsdk.d->c:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.ironsource.mediationsdk.AbstractAdapter.getProviderName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.sendAutomationLog(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.AbstractAdapter.setMetaData(java.lang.String, java.util.List):void
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.AbstractAdapter.getProviderName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Throwable.getLocalizedMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.d.a(int, java.lang.String):void
        // invoke: com.ironsource.mediationsdk.d.b(java.lang.String):void
        // invoke: java.lang.Throwable.printStackTrace():void
    }
    public final a(com.ironsource.mediationsdk.model.NetworkSettings):com.ironsource.mediationsdk.AbstractAdapter {
        // registers=5, insnsUnits=34, instructions=18, tries=0
        // const-string: "SupersonicAds"
        // type-ref: com.ironsource.mediationsdk.AbstractAdapter
        // field-ref: com.ironsource.mediationsdk.d->f:java.util.concurrent.ConcurrentHashMap
        // invoke: com.ironsource.mediationsdk.d.b(com.ironsource.mediationsdk.model.NetworkSettings):java.lang.String
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.getProviderTypeForReflection():java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.getProviderTypeForReflection():java.lang.String
        // invoke: com.ironsource.mediationsdk.d.a(java.lang.String, java.lang.String):com.ironsource.mediationsdk.AbstractAdapter
    }
    public final a(com.ironsource.mediationsdk.model.NetworkSettings, org.json.JSONObject, boolean, boolean):com.ironsource.mediationsdk.AbstractAdapter {
        // registers=11, insnsUnits=277, instructions=130, tries=5
        // const-string: "IronSource"
        // const-string: " adapter was not loaded"
        // const-string: "error while retrieving coreSDKVersion "
        // const-string: ": "
        // const-string: "Unknown"
        // const-string: " was allocated (adapter version: "
        // const-string: ", sdk version: "
        // const-string: ")"
        // const-string: "SupersonicAds"
        // const-string: "IronSource"
        // const-string: "SDK5 earlyInit  <"
        // const-string: ">"
        // const-string: "error while calling early init for "
        // const-string: ": "
        // type-ref: com.ironsource.mediationsdk.AbstractAdapter
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.d->e:java.lang.Object
        // field-ref: com.ironsource.mediationsdk.d->f:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.mediationsdk.d->f:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.d->j:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.ironsource.mediationsdk.d->a:java.lang.String
        // field-ref: com.ironsource.mediationsdk.d->b:java.lang.String
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.d->f:java.util.concurrent.ConcurrentHashMap
        // invoke: com.ironsource.mediationsdk.d.b(com.ironsource.mediationsdk.model.NetworkSettings):java.lang.String
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.getProviderTypeForReflection():java.lang.String
        // invoke: java.util.concurrent.ConcurrentHashMap.containsKey(java.lang.Object):boolean
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.d.a(java.lang.String, java.lang.String):com.ironsource.mediationsdk.AbstractAdapter
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.d.a(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.AbstractAdapter.getCoreSDKVersion():java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.AbstractAdapter.getProviderName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Exception.getLocalizedMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.d.a(int, java.lang.String):void
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.ironsource.mediationsdk.AbstractAdapter.getVersion():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.d.b(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.getLogger():com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // invoke: com.ironsource.mediationsdk.AbstractAdapter.setLogListener(com.ironsource.mediationsdk.logger.LogListener):void
        // invoke: com.ironsource.mediationsdk.d.c(com.ironsource.mediationsdk.AbstractAdapter):void
        // invoke: com.ironsource.mediationsdk.d.a(com.ironsource.mediationsdk.AbstractAdapter):void
        // invoke: com.ironsource.mediationsdk.d.b(com.ironsource.mediationsdk.AbstractAdapter):void
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.compareAndSet(boolean, boolean):boolean
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.d.b(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.AbstractAdapter.earlyInit(java.lang.String, java.lang.String, org.json.JSONObject):void
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.AbstractAdapter.getProviderName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Exception.getLocalizedMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.d.a(int, java.lang.String):void
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public final a(com.ironsource.mediationsdk.model.NetworkSettings, com.ironsource.mediationsdk.IronSource$AD_UNIT):com.ironsource.mediationsdk.adunit.adapter.internal.AdapterBaseInterface {
        // registers=8, insnsUnits=143, instructions=75, tries=0
        // const-string: "error creating network adapter "
        // type-ref: com.ironsource.mediationsdk.adunit.adapter.internal.AdapterBaseWrapper
        // type-ref: com.ironsource.mediationsdk.K
        // type-ref: com.ironsource.mediationsdk.K
        // type-ref: com.ironsource.mediationsdk.K
        // type-ref: com.ironsource.mediationsdk.adunit.adapter.internal.AdapterBaseWrapper
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.d->g:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.mediationsdk.d->g:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.mediationsdk.K->a:com.ironsource.mediationsdk.IronSource$AD_UNIT
        // field-ref: com.ironsource.mediationsdk.d$1->a:int[]
        // field-ref: com.ironsource.mediationsdk.d->g:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // invoke: com.ironsource.mediationsdk.d.b(com.ironsource.mediationsdk.model.NetworkSettings):java.lang.String
        // invoke: java.util.concurrent.ConcurrentHashMap.containsKey(java.lang.Object):boolean
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.adunit.adapter.internal.AdapterBaseWrapper.getAdapterBaseInterface():com.ironsource.mediationsdk.adunit.adapter.internal.AdapterBaseInterface
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.isCustomNetwork():boolean
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.getCustomNetworkAdapterName(com.ironsource.mediationsdk.IronSource$AD_UNIT):java.lang.String
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.getProviderTypeForReflection():java.lang.String
        // invoke: com.ironsource.mediationsdk.d.a(java.lang.String, java.lang.String, com.ironsource.mediationsdk.model.NetworkSettings):com.ironsource.mediationsdk.adunit.adapter.internal.AdapterBaseInterface
        // invoke: com.ironsource.mediationsdk.IronSource$AD_UNIT.ordinal():int
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.getBannerSettings():org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.getInterstitialSettings():org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.getRewardedVideoSettings():org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.d.a(com.ironsource.mediationsdk.model.NetworkSettings, org.json.JSONObject, boolean, boolean):com.ironsource.mediationsdk.AbstractAdapter
        // invoke: com.ironsource.mediationsdk.K.<init>(com.ironsource.mediationsdk.AbstractAdapter, com.ironsource.mediationsdk.model.NetworkSettings, com.ironsource.mediationsdk.IronSource$AD_UNIT):void
        // invoke: com.ironsource.mediationsdk.adunit.adapter.internal.AdapterBaseWrapper.<init>(com.ironsource.mediationsdk.adunit.adapter.internal.AdapterBaseInterface, com.ironsource.mediationsdk.model.NetworkSettings):void
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.getProviderName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.d.a(int, java.lang.String):void
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
    }
    public final a(java.lang.String, java.util.List):void {
        // registers=10, insnsUnits=210, instructions=101, tries=5
        // const-string: "setMetaData key = "
        // const-string: ", values = "
        // const-string: "error while setting metadata of "
        // const-string: ": "
        // const-string: "error while setting metadata of "
        // const-string: ": "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.AbstractAdapter
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.adunit.adapter.internal.AdapterBaseWrapper
        // type-ref: com.ironsource.mediationsdk.adunit.adapter.internal.AdapterMetaDataInterface
        // type-ref: com.ironsource.mediationsdk.adunit.adapter.internal.AdapterMetaDataInterface
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.d->e:java.lang.Object
        // field-ref: com.ironsource.mediationsdk.d->c:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.mediationsdk.d->f:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.mediationsdk.d->f:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.mediationsdk.d->g:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.concurrent.ConcurrentHashMap.isEmpty():boolean
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.sendAutomationLog(java.lang.String):void
        // invoke: java.util.concurrent.ConcurrentHashMap.values():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ironsource.mediationsdk.AbstractAdapter.setMetaData(java.lang.String, java.util.List):void
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.AbstractAdapter.getProviderName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Throwable.getLocalizedMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.d.a(int, java.lang.String):void
        // invoke: com.ironsource.mediationsdk.d.b(java.lang.String):void
        // invoke: java.lang.Throwable.printStackTrace():void
        // invoke: java.util.concurrent.ConcurrentHashMap.values():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ironsource.mediationsdk.adunit.adapter.internal.AdapterBaseWrapper.getAdapterBaseInterface():com.ironsource.mediationsdk.adunit.adapter.internal.AdapterBaseInterface
        // invoke: com.ironsource.mediationsdk.adunit.adapter.internal.AdapterBaseWrapper.getSettings():com.ironsource.mediationsdk.model.NetworkSettings
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.isCustomNetwork():boolean
        // invoke: com.ironsource.mediationsdk.adunit.adapter.internal.AdapterMetaDataInterface.setMetaData(java.lang.String, java.util.List):void
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Exception.getLocalizedMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.d.a(int, java.lang.String):void
        // invoke: com.ironsource.mediationsdk.d.b(java.lang.String):void
        // invoke: java.lang.Exception.printStackTrace():void
    }
    public final a(boolean):void {
        // registers=8, insnsUnits=137, instructions=70, tries=3
        // const-string: "error while setting consent of "
        // const-string: ": "
        // type-ref: com.ironsource.mediationsdk.AbstractAdapter
        // type-ref: com.ironsource.mediationsdk.adunit.adapter.internal.AdapterBaseWrapper
        // type-ref: com.ironsource.mediationsdk.adunit.adapter.internal.AdapterConsentInterface
        // type-ref: com.ironsource.mediationsdk.adunit.adapter.internal.AdapterConsentInterface
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.d->e:java.lang.Object
        // field-ref: com.ironsource.mediationsdk.d->h:java.lang.Boolean
        // field-ref: com.ironsource.mediationsdk.d->f:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.mediationsdk.d->g:java.util.concurrent.ConcurrentHashMap
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.util.concurrent.ConcurrentHashMap.values():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ironsource.mediationsdk.d.a(com.ironsource.mediationsdk.AbstractAdapter):void
        // invoke: java.util.concurrent.ConcurrentHashMap.values():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ironsource.mediationsdk.adunit.adapter.internal.AdapterBaseWrapper.getAdapterBaseInterface():com.ironsource.mediationsdk.adunit.adapter.internal.AdapterBaseInterface
        // invoke: com.ironsource.mediationsdk.adunit.adapter.internal.AdapterBaseWrapper.getSettings():com.ironsource.mediationsdk.model.NetworkSettings
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.isCustomNetwork():boolean
        // invoke: com.ironsource.mediationsdk.adunit.adapter.internal.AdapterConsentInterface.setConsent(boolean):void
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Exception.getLocalizedMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.d.a(int, java.lang.String):void
        // invoke: com.ironsource.mediationsdk.d.b(java.lang.String):void
        // invoke: java.lang.Exception.printStackTrace():void
    }
    public final b(com.ironsource.mediationsdk.model.NetworkSettings, com.ironsource.mediationsdk.IronSource$AD_UNIT):com.ironsource.mediationsdk.adunit.adapter.internal.BaseAdAdapter {
        // registers=5, insnsUnits=64, instructions=31, tries=0
        // const-string: "error creating ad adapter "
        // type-ref: com.ironsource.mediationsdk.K
        // type-ref: com.ironsource.mediationsdk.K
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.IronSource$AD_UNIT->INTERSTITIAL:com.ironsource.mediationsdk.IronSource$AD_UNIT
        // field-ref: com.ironsource.mediationsdk.IronSource$AD_UNIT->REWARDED_VIDEO:com.ironsource.mediationsdk.IronSource$AD_UNIT
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // invoke: com.ironsource.mediationsdk.d.c(com.ironsource.mediationsdk.model.NetworkSettings, com.ironsource.mediationsdk.IronSource$AD_UNIT):com.ironsource.mediationsdk.adunit.adapter.internal.BaseAdAdapter
        // invoke: com.ironsource.mediationsdk.d.a(com.ironsource.mediationsdk.model.NetworkSettings):com.ironsource.mediationsdk.AbstractAdapter
        // invoke: com.ironsource.mediationsdk.K.<init>(com.ironsource.mediationsdk.AbstractAdapter, com.ironsource.mediationsdk.model.NetworkSettings, com.ironsource.mediationsdk.IronSource$AD_UNIT):void
        // invoke: com.ironsource.mediationsdk.K.<init>(com.ironsource.mediationsdk.AbstractAdapter, com.ironsource.mediationsdk.model.NetworkSettings, com.ironsource.mediationsdk.IronSource$AD_UNIT):void
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.getProviderName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.d.a(int, java.lang.String):void
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
    }
    public final b(boolean):void {
        // registers=4, insnsUnits=42, instructions=25, tries=1
        // type-ref: com.ironsource.mediationsdk.AbstractAdapter
        // field-ref: com.ironsource.mediationsdk.d->e:java.lang.Object
        // field-ref: com.ironsource.mediationsdk.d->i:java.lang.Boolean
        // field-ref: com.ironsource.mediationsdk.d->f:java.util.concurrent.ConcurrentHashMap
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.util.concurrent.ConcurrentHashMap.values():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ironsource.mediationsdk.d.b(com.ironsource.mediationsdk.AbstractAdapter):void
    }
}
