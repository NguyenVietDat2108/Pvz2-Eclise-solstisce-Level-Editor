package com.ironsource.mediationsdk;
// from classes2.dex
public abstract class b {
    com.ironsource.mediationsdk.b$a a;
    public com.ironsource.mediationsdk.AbstractAdapter b;
    com.ironsource.mediationsdk.model.NetworkSettings c;
    java.lang.String d;
    boolean e;
    public java.lang.String f;
    public java.lang.String g;
    int h;
    java.util.Timer i;
    java.util.Timer j;
    int k;
    int l;
    public int m;
    public int n;
    protected java.lang.Long o;
    protected java.lang.Long p;
    com.ironsource.mediationsdk.logger.IronSourceLoggerManager q;
    private java.lang.String r;
    private int s;
    private java.lang.String t;
    private java.lang.String u;
    private java.lang.String v;

    <init>(com.ironsource.mediationsdk.model.NetworkSettings):void {
        // registers=3, insnsUnits=68, instructions=35, tries=0
        // const-string: "maxAdsPerSession"
        // const-string: "maxAdsPerIteration"
        // const-string: "maxAdsPerDay"
        // field-ref: com.ironsource.mediationsdk.b->t:java.lang.String
        // field-ref: com.ironsource.mediationsdk.b->u:java.lang.String
        // field-ref: com.ironsource.mediationsdk.b->v:java.lang.String
        // field-ref: com.ironsource.mediationsdk.b->r:java.lang.String
        // field-ref: com.ironsource.mediationsdk.b->d:java.lang.String
        // field-ref: com.ironsource.mediationsdk.b->e:boolean
        // field-ref: com.ironsource.mediationsdk.b->c:com.ironsource.mediationsdk.model.NetworkSettings
        // field-ref: com.ironsource.mediationsdk.b->f:java.lang.String
        // field-ref: com.ironsource.mediationsdk.b->g:java.lang.String
        // field-ref: com.ironsource.mediationsdk.b->h:int
        // field-ref: com.ironsource.mediationsdk.b->s:int
        // field-ref: com.ironsource.mediationsdk.b$a->a:com.ironsource.mediationsdk.b$a
        // field-ref: com.ironsource.mediationsdk.b->a:com.ironsource.mediationsdk.b$a
        // field-ref: com.ironsource.mediationsdk.b->q:com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // field-ref: com.ironsource.mediationsdk.b->o:java.lang.Long
        // field-ref: com.ironsource.mediationsdk.b->p:java.lang.Long
        // invoke: java.lang.Object.<init>():void
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.getProviderTypeForReflection():java.lang.String
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.getProviderInstanceName():java.lang.String
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.isMultipleInstances():boolean
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.getSubProviderId():java.lang.String
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.getAdSourceNameForEvents():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.getLogger():com.ironsource.mediationsdk.logger.IronSourceLoggerManager
    }
    final a(com.ironsource.mediationsdk.b$a):void {
        // registers=6, insnsUnits=71, instructions=37, tries=2
        // const-string: "Smart Loading - "
        // const-string: " state changed to "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.b->a:com.ironsource.mediationsdk.b$a
        // field-ref: com.ironsource.mediationsdk.b->a:com.ironsource.mediationsdk.b$a
        // field-ref: com.ironsource.mediationsdk.b->q:com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->INTERNAL:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // field-ref: com.ironsource.mediationsdk.b->d:java.lang.String
        // field-ref: com.ironsource.mediationsdk.b->b:com.ironsource.mediationsdk.AbstractAdapter
        // field-ref: com.ironsource.mediationsdk.b$a->g:com.ironsource.mediationsdk.b$a
        // field-ref: com.ironsource.mediationsdk.b$a->j:com.ironsource.mediationsdk.b$a
        // field-ref: com.ironsource.mediationsdk.b->b:com.ironsource.mediationsdk.AbstractAdapter
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.ironsource.mediationsdk.b$a.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.log(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, int):void
        // invoke: com.ironsource.mediationsdk.b.k():java.lang.String
        // invoke: com.ironsource.mediationsdk.AbstractAdapter.setMediationState(com.ironsource.mediationsdk.b$a, java.lang.String):void
    }
    final a(java.lang.String, java.lang.String):void {
        // registers=6, insnsUnits=39, instructions=17, tries=0
        // const-string: " exception: "
        // const-string: " | "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.b->q:com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->INTERNAL:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // field-ref: com.ironsource.mediationsdk.b->d:java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.log(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, int):void
    }
    final a():boolean {
        // registers=3, insnsUnits=10, instructions=7, tries=0
        // field-ref: com.ironsource.mediationsdk.b->h:int
        // field-ref: com.ironsource.mediationsdk.b->k:int
    }
    final b():boolean {
        // registers=3, insnsUnits=10, instructions=7, tries=0
        // field-ref: com.ironsource.mediationsdk.b->s:int
        // field-ref: com.ironsource.mediationsdk.b->l:int
    }
    final c():boolean {
        // registers=5, insnsUnits=27, instructions=17, tries=0
        // field-ref: com.ironsource.mediationsdk.b->a:com.ironsource.mediationsdk.b$a
        // field-ref: com.ironsource.mediationsdk.b$a->j:com.ironsource.mediationsdk.b$a
        // invoke: com.ironsource.mediationsdk.b.a():boolean
        // invoke: com.ironsource.mediationsdk.b.b():boolean
    }
    final d():void {
        // registers=2, insnsUnits=36, instructions=18, tries=0
        // field-ref: com.ironsource.mediationsdk.b->h:int
        // field-ref: com.ironsource.mediationsdk.b->h:int
        // field-ref: com.ironsource.mediationsdk.b->s:int
        // field-ref: com.ironsource.mediationsdk.b->s:int
        // field-ref: com.ironsource.mediationsdk.b$a->g:com.ironsource.mediationsdk.b$a
        // field-ref: com.ironsource.mediationsdk.b$a->f:com.ironsource.mediationsdk.b$a
        // invoke: com.ironsource.mediationsdk.b.b():boolean
        // invoke: com.ironsource.mediationsdk.b.a(com.ironsource.mediationsdk.b$a):void
        // invoke: com.ironsource.mediationsdk.b.a():boolean
        // invoke: com.ironsource.mediationsdk.b.a(com.ironsource.mediationsdk.b$a):void
    }
    final e():void {
        // registers=4, insnsUnits=29, instructions=17, tries=2
        // const-string: "stopInitTimer"
        // field-ref: com.ironsource.mediationsdk.b->i:java.util.Timer
        // field-ref: com.ironsource.mediationsdk.b->i:java.util.Timer
        // field-ref: com.ironsource.mediationsdk.b->i:java.util.Timer
        // field-ref: com.ironsource.mediationsdk.b->i:java.util.Timer
        // invoke: java.util.Timer.cancel():void
        // invoke: java.lang.Exception.getLocalizedMessage():java.lang.String
        // invoke: com.ironsource.mediationsdk.b.a(java.lang.String, java.lang.String):void
    }
    final f():void {
        // registers=4, insnsUnits=29, instructions=17, tries=2
        // const-string: "stopLoadTimer"
        // field-ref: com.ironsource.mediationsdk.b->j:java.util.Timer
        // field-ref: com.ironsource.mediationsdk.b->j:java.util.Timer
        // field-ref: com.ironsource.mediationsdk.b->j:java.util.Timer
        // field-ref: com.ironsource.mediationsdk.b->j:java.util.Timer
        // invoke: java.util.Timer.cancel():void
        // invoke: java.lang.Exception.getLocalizedMessage():java.lang.String
        // invoke: com.ironsource.mediationsdk.b.a(java.lang.String, java.lang.String):void
    }
    abstract g():void {
    }
    abstract h():void {
    }
    abstract i():void {
    }
    public final j():java.lang.String {
        // registers=2, insnsUnits=10, instructions=6, tries=0
        // field-ref: com.ironsource.mediationsdk.b->e:boolean
        // field-ref: com.ironsource.mediationsdk.b->r:java.lang.String
        // field-ref: com.ironsource.mediationsdk.b->d:java.lang.String
    }
    protected abstract k():java.lang.String {
    }
    public final l():java.lang.Long {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.mediationsdk.b->o:java.lang.Long
    }
    public final m():java.lang.Long {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.mediationsdk.b->p:java.lang.Long
    }
}
