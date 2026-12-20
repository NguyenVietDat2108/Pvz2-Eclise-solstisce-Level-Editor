package com.ironsource.mediationsdk;
// from classes2.dex
abstract class a {
    com.ironsource.mediationsdk.utils.e a;
    int b;
    final java.util.concurrent.CopyOnWriteArrayList c;
    com.ironsource.mediationsdk.b d;
    com.ironsource.mediationsdk.b e;
    java.lang.String f;
    java.lang.String g;
    com.ironsource.mediationsdk.logger.IronSourceLoggerManager h;
    boolean i;
    java.lang.Boolean j;
    boolean k;
    boolean l;
    private java.lang.String m;
    private java.lang.String n;
    private java.lang.String o;
    private java.lang.String p;
    private java.lang.String q;
    private java.lang.String r;

    <init>():void {
        // registers=2, insnsUnits=50, instructions=26, tries=0
        // const-string: "reason"
        // const-string: "status"
        // const-string: "placement"
        // const-string: "rewardName"
        // const-string: "rewardAmount"
        // const-string: "providerPriority"
        // type-ref: java.util.concurrent.CopyOnWriteArrayList
        // field-ref: com.ironsource.mediationsdk.a->m:java.lang.String
        // field-ref: com.ironsource.mediationsdk.a->n:java.lang.String
        // field-ref: com.ironsource.mediationsdk.a->o:java.lang.String
        // field-ref: com.ironsource.mediationsdk.a->p:java.lang.String
        // field-ref: com.ironsource.mediationsdk.a->q:java.lang.String
        // field-ref: com.ironsource.mediationsdk.a->r:java.lang.String
        // field-ref: com.ironsource.mediationsdk.a->i:boolean
        // field-ref: com.ironsource.mediationsdk.a->l:boolean
        // field-ref: com.ironsource.mediationsdk.a->c:java.util.concurrent.CopyOnWriteArrayList
        // field-ref: com.ironsource.mediationsdk.a->h:com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // field-ref: com.ironsource.mediationsdk.a->a:com.ironsource.mediationsdk.utils.e
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.CopyOnWriteArrayList.<init>():void
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.getLogger():com.ironsource.mediationsdk.logger.IronSourceLoggerManager
    }
    abstract a(android.content.Context, boolean):void {
    }
    final a(com.ironsource.mediationsdk.b):void {
        // registers=6, insnsUnits=49, instructions=28, tries=2
        // const-string: "addSmash"
        // field-ref: com.ironsource.mediationsdk.a->c:java.util.concurrent.CopyOnWriteArrayList
        // field-ref: com.ironsource.mediationsdk.a->a:com.ironsource.mediationsdk.utils.e
        // field-ref: com.ironsource.mediationsdk.b->m:int
        // field-ref: com.ironsource.mediationsdk.utils.e->a:java.util.Map
        // field-ref: com.ironsource.mediationsdk.b->m:int
        // field-ref: com.ironsource.mediationsdk.utils.e->c:com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->INTERNAL:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // invoke: java.util.concurrent.CopyOnWriteArrayList.add(java.lang.Object):boolean
        // invoke: com.ironsource.mediationsdk.utils.e.d(com.ironsource.mediationsdk.b):java.lang.String
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.logException(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, java.lang.Throwable):void
    }
    final a():boolean {
        // registers=2, insnsUnits=8, instructions=7, tries=1
        // field-ref: com.ironsource.mediationsdk.a->l:boolean
    }
    b():void {
        // registers=2, insnsUnits=9, instructions=8, tries=1
        // field-ref: com.ironsource.mediationsdk.a->l:boolean
    }
    final b(com.ironsource.mediationsdk.b):void {
        // registers=7, insnsUnits=118, instructions=56, tries=1
        // const-string: ":setMediationSegment(segment:"
        // const-string: ")"
        // const-string: ":setCustomParams():"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.E->l:java.lang.String
        // field-ref: com.ironsource.mediationsdk.b->b:com.ironsource.mediationsdk.AbstractAdapter
        // field-ref: com.ironsource.mediationsdk.b->q:com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->ADAPTER_API:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // field-ref: com.ironsource.mediationsdk.b->b:com.ironsource.mediationsdk.AbstractAdapter
        // field-ref: com.ironsource.mediationsdk.b->b:com.ironsource.mediationsdk.AbstractAdapter
        // field-ref: com.ironsource.mediationsdk.b->b:com.ironsource.mediationsdk.AbstractAdapter
        // field-ref: com.ironsource.mediationsdk.a->h:com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->INTERNAL:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // invoke: com.ironsource.mediationsdk.E.a():com.ironsource.mediationsdk.E
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.ironsource.mediationsdk.b.j():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.log(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, int):void
        // invoke: com.ironsource.mediationsdk.AbstractAdapter.setMediationSegment(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.config.ConfigFile.getConfigFile():com.ironsource.mediationsdk.config.ConfigFile
        // invoke: com.ironsource.mediationsdk.config.ConfigFile.getPluginType():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.mediationsdk.config.ConfigFile.getConfigFile():com.ironsource.mediationsdk.config.ConfigFile
        // invoke: com.ironsource.mediationsdk.config.ConfigFile.getPluginFrameworkVersion():java.lang.String
        // invoke: com.ironsource.mediationsdk.AbstractAdapter.setPluginData(java.lang.String, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.Exception.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.log(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, int):void
    }
}
