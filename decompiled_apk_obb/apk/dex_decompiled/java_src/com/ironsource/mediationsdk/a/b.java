package com.ironsource.mediationsdk.a;
// from classes2.dex
public abstract class b {
    private int A;
    private java.lang.String B;
    private java.lang.String C;
    private java.lang.String D;
    private final java.lang.String E;
    private final java.lang.String F;
    private com.ironsource.mediationsdk.a.a G;
    private int H;
    private int[] I;
    private java.util.Map J;
    private com.ironsource.mediationsdk.IronSourceSegment K;
    private com.ironsource.mediationsdk.model.q L;
    private final java.lang.Object M;
    public boolean a;
    boolean b;
    public boolean c;
    com.ironsource.b.a d;
    java.util.ArrayList e;
    public boolean f;
    int g;
    java.lang.String h;
    android.content.Context i;
    int j;
    int k;
    int[] l;
    int[] m;
    int[] n;
    java.util.Map o;
    public java.lang.String p;
    int q;
    java.lang.String r;
    java.lang.String s;
    java.util.Set t;
    com.ironsource.mediationsdk.a.b$b u;
    private int v;
    private int w;
    private int x;
    private int y;
    private int z;

    public <init>():void {
        // registers=5, insnsUnits=85, instructions=42, tries=0
        // const-string: "supersonic_sdk.db"
        // const-string: "provider"
        // const-string: "placement"
        // const-string: "abt"
        // const-string: "mt"
        // const-string: ""
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // type-ref: java.lang.Object
        // field-ref: com.ironsource.mediationsdk.a.b->v:int
        // field-ref: com.ironsource.mediationsdk.a.b->w:int
        // field-ref: com.ironsource.mediationsdk.a.b->x:int
        // field-ref: com.ironsource.mediationsdk.a.b->y:int
        // field-ref: com.ironsource.mediationsdk.a.b->z:int
        // field-ref: com.ironsource.mediationsdk.a.b->A:int
        // field-ref: com.ironsource.mediationsdk.a.b->B:java.lang.String
        // field-ref: com.ironsource.mediationsdk.a.b->C:java.lang.String
        // field-ref: com.ironsource.mediationsdk.a.b->D:java.lang.String
        // field-ref: com.ironsource.mediationsdk.a.b->E:java.lang.String
        // field-ref: com.ironsource.mediationsdk.a.b->F:java.lang.String
        // field-ref: com.ironsource.mediationsdk.a.b->b:boolean
        // field-ref: com.ironsource.mediationsdk.a.b->c:boolean
        // field-ref: com.ironsource.mediationsdk.a.b->f:boolean
        // field-ref: com.ironsource.mediationsdk.a.b->j:int
        // field-ref: com.ironsource.mediationsdk.a.b->H:int
        // field-ref: com.ironsource.mediationsdk.a.b->k:int
        // field-ref: com.ironsource.mediationsdk.a.b->J:java.util.Map
        // field-ref: com.ironsource.mediationsdk.a.b->o:java.util.Map
        // field-ref: com.ironsource.mediationsdk.a.b->p:java.lang.String
        // field-ref: com.ironsource.mediationsdk.a.b->M:java.lang.Object
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.lang.Object.<init>():void
    }
    private a(java.util.ArrayList, java.util.ArrayList, int):java.util.ArrayList {
        // registers=6, insnsUnits=83, instructions=38, tries=1
        // const-string: "CombinedEventList exception: "
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: com.ironsource.mediationsdk.a.b$3
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.a.b->d:com.ironsource.b.a
        // field-ref: com.ironsource.mediationsdk.a.b->s:java.lang.String
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.addAll(java.util.Collection):boolean
        // invoke: java.util.ArrayList.addAll(java.util.Collection):boolean
        // invoke: com.ironsource.mediationsdk.a.b$3.<init>(com.ironsource.mediationsdk.a.b):void
        // invoke: java.util.Collections.sort(java.util.List, java.util.Comparator):void
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.addAll(java.util.Collection):boolean
        // invoke: java.util.ArrayList.subList(int, int):java.util.List
        // invoke: java.util.ArrayList.addAll(java.util.Collection):boolean
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.subList(int, int):java.util.List
        // invoke: com.ironsource.b.a.a(java.util.List, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
    }
    static a(com.ironsource.mediationsdk.a.b):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ironsource.mediationsdk.a.b.e():void
    }
    static a(com.ironsource.mediationsdk.a.b, com.ironsource.mediationsdk.adunit.a.a, java.lang.String):void {
        // registers=6, insnsUnits=43, instructions=23, tries=1
        // invoke: com.ironsource.mediationsdk.adunit.a.a.d():org.json.JSONObject
        // invoke: org.json.JSONObject.has(java.lang.String):boolean
        // invoke: org.json.JSONObject.optString(java.lang.String, java.lang.String):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: java.lang.String.substring(int, int):java.lang.String
        // invoke: com.ironsource.mediationsdk.adunit.a.a.a(java.lang.String, java.lang.Object):void
        // invoke: java.lang.Exception.printStackTrace():void
    }
    private a(java.lang.String):void {
        // registers=3, insnsUnits=23, instructions=12, tries=0
        // field-ref: com.ironsource.mediationsdk.a.b->G:com.ironsource.mediationsdk.a.a
        // field-ref: com.ironsource.mediationsdk.a.b->q:int
        // field-ref: com.ironsource.mediationsdk.a.b->G:com.ironsource.mediationsdk.a.a
        // invoke: com.ironsource.mediationsdk.a.a.c():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.ironsource.mediationsdk.a.c.a(java.lang.String, int):com.ironsource.mediationsdk.a.a
    }
    public static a(java.util.Map, int, java.lang.String):void {
        // registers=4, insnsUnits=21, instructions=10, tries=0
        // const-string: "auctionTrials"
        // const-string: "auctionFallback"
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    static a(com.ironsource.mediationsdk.a.b, int, int[]):boolean {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.ironsource.mediationsdk.a.b.a(int, int[]):boolean
    }
    static a(int[]):boolean {
        // registers=1, insnsUnits=9, instructions=7, tries=0
    }
    protected static e(int):int {
        // registers=5, insnsUnits=75, instructions=38, tries=0
        // field-ref: com.ironsource.mediationsdk.a.b$a->a:com.ironsource.mediationsdk.a.b$a
        // field-ref: com.ironsource.mediationsdk.a.b$a->f:int
        // field-ref: com.ironsource.mediationsdk.a.b$a->d:com.ironsource.mediationsdk.a.b$a
        // field-ref: com.ironsource.mediationsdk.a.b$a->c:com.ironsource.mediationsdk.a.b$a
        // field-ref: com.ironsource.mediationsdk.a.b$a->e:com.ironsource.mediationsdk.a.b$a
        // field-ref: com.ironsource.mediationsdk.a.b$a->b:com.ironsource.mediationsdk.a.b$a
        // field-ref: com.ironsource.mediationsdk.a.b$a->f:int
    }
    private e():void {
        // registers=9, insnsUnits=442, instructions=219, tries=5
        // const-string: "age"
        // const-string: "gen"
        // const-string: "lvl"
        // const-string: "pay"
        // const-string: "iapt"
        // const-string: "ucd"
        // const-string: "segmentId"
        // const-string: "abt"
        // const-string: "mt"
        // const-string: "mGlobalDataReader.getDataByKeys(mEventsKeyList)"
        // const-string: "Failed to parse events. Saving them back to storage."
        // type-ref: java.lang.String
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: com.ironsource.environment.b.b
        // type-ref: java.lang.String
        // type-ref: com.ironsource.b.b
        // type-ref: com.ironsource.mediationsdk.a.b$2
        // type-ref: java.lang.Object[]
        // field-ref: com.ironsource.mediationsdk.a.b->b:boolean
        // field-ref: com.ironsource.mediationsdk.a.b->M:java.lang.Object
        // field-ref: com.ironsource.mediationsdk.a.b->d:com.ironsource.b.a
        // field-ref: com.ironsource.mediationsdk.a.b->s:java.lang.String
        // field-ref: com.ironsource.mediationsdk.a.b->e:java.util.ArrayList
        // field-ref: com.ironsource.mediationsdk.a.b->H:int
        // field-ref: com.ironsource.mediationsdk.a.b->e:java.util.ArrayList
        // field-ref: com.ironsource.mediationsdk.a.b->d:com.ironsource.b.a
        // field-ref: com.ironsource.mediationsdk.a.b->s:java.lang.String
        // field-ref: com.ironsource.mediationsdk.a.b->g:int
        // field-ref: com.ironsource.mediationsdk.a.b->K:com.ironsource.mediationsdk.IronSourceSegment
        // field-ref: com.ironsource.mediationsdk.a.b->K:com.ironsource.mediationsdk.IronSourceSegment
        // field-ref: com.ironsource.mediationsdk.a.b->K:com.ironsource.mediationsdk.IronSourceSegment
        // field-ref: com.ironsource.mediationsdk.a.b->K:com.ironsource.mediationsdk.IronSourceSegment
        // field-ref: com.ironsource.mediationsdk.a.b->K:com.ironsource.mediationsdk.IronSourceSegment
        // field-ref: com.ironsource.mediationsdk.a.b->K:com.ironsource.mediationsdk.IronSourceSegment
        // field-ref: com.ironsource.mediationsdk.a.b->K:com.ironsource.mediationsdk.IronSourceSegment
        // field-ref: com.ironsource.mediationsdk.a.b->K:com.ironsource.mediationsdk.IronSourceSegment
        // field-ref: com.ironsource.mediationsdk.a.b->K:com.ironsource.mediationsdk.IronSourceSegment
        // field-ref: com.ironsource.mediationsdk.a.b->K:com.ironsource.mediationsdk.IronSourceSegment
        // field-ref: com.ironsource.mediationsdk.a.b->K:com.ironsource.mediationsdk.IronSourceSegment
        // field-ref: com.ironsource.mediationsdk.a.b->K:com.ironsource.mediationsdk.IronSourceSegment
        // field-ref: com.ironsource.mediationsdk.a.b->L:com.ironsource.mediationsdk.model.q
        // field-ref: com.ironsource.mediationsdk.model.q->b:java.lang.String
        // field-ref: com.ironsource.mediationsdk.a.b->L:com.ironsource.mediationsdk.model.q
        // field-ref: com.ironsource.mediationsdk.model.q->c:org.json.JSONObject
        // field-ref: com.ironsource.mediationsdk.a.b->p:java.lang.String
        // field-ref: com.ironsource.mediationsdk.E->o:java.lang.String
        // field-ref: com.ironsource.mediationsdk.a.b->J:java.util.Map
        // field-ref: com.ironsource.environment.b.b->a:java.util.ArrayList
        // field-ref: com.ironsource.mediationsdk.a.b->G:com.ironsource.mediationsdk.a.a
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.a.b->c:boolean
        // field-ref: com.ironsource.mediationsdk.a.b->G:com.ironsource.mediationsdk.a.a
        // invoke: com.ironsource.b.a.a(java.lang.String):java.util.ArrayList
        // invoke: com.ironsource.mediationsdk.a.b.a(java.util.ArrayList, java.util.ArrayList, int):java.util.ArrayList
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.clear():void
        // invoke: com.ironsource.b.a.b(java.lang.String):void
        // invoke: java.util.ArrayList.size():int
        // invoke: com.ironsource.mediationsdk.sdk.e.a():com.ironsource.mediationsdk.sdk.e
        // invoke: com.ironsource.mediationsdk.sdk.e.b():org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.IronSourceSegment.getAge():int
        // invoke: com.ironsource.mediationsdk.IronSourceSegment.getAge():int
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.IronSourceSegment.getGender():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.mediationsdk.IronSourceSegment.getGender():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.IronSourceSegment.getLevel():int
        // invoke: com.ironsource.mediationsdk.IronSourceSegment.getLevel():int
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.IronSourceSegment.getIsPaying():java.util.concurrent.atomic.AtomicBoolean
        // invoke: com.ironsource.mediationsdk.IronSourceSegment.getIsPaying():java.util.concurrent.atomic.AtomicBoolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.get():boolean
        // invoke: org.json.JSONObject.put(java.lang.String, boolean):org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.IronSourceSegment.getIapt():double
        // invoke: com.ironsource.mediationsdk.IronSourceSegment.getIapt():double
        // invoke: org.json.JSONObject.put(java.lang.String, double):org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.IronSourceSegment.getUcd():long
        // invoke: com.ironsource.mediationsdk.IronSourceSegment.getUcd():long
        // invoke: org.json.JSONObject.put(java.lang.String, long):org.json.JSONObject
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.keys():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: org.json.JSONObject.get(java.lang.String):java.lang.Object
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONException.printStackTrace():void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.E.a():com.ironsource.mediationsdk.E
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: java.util.Map.isEmpty():boolean
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: org.json.JSONObject.has(java.lang.String):boolean
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.ironsource.environment.b.b.<init>():void
        // invoke: com.ironsource.environment.j.a(java.util.ArrayList):org.json.JSONObject
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: org.json.JSONObject.keys():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: org.json.JSONObject.get(java.lang.String):java.lang.Object
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONException.printStackTrace():void
        // invoke: com.ironsource.mediationsdk.a.a.a(java.util.ArrayList, org.json.JSONObject):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.a.b.a(java.util.ArrayList):void
        // invoke: com.ironsource.environment.a$1.b(java.lang.String):byte[]
        // invoke: android.util.Base64.encodeToString(byte[], int):java.lang.String
        // invoke: java.lang.Exception.printStackTrace():void
        // invoke: com.ironsource.mediationsdk.a.b$2.<init>(com.ironsource.mediationsdk.a.b):void
        // invoke: com.ironsource.b.b.<init>(com.ironsource.b.c):void
        // invoke: com.ironsource.mediationsdk.a.a.a():java.lang.String
        // invoke: com.ironsource.b.b.execute(java.lang.Object[]):android.os.AsyncTask
    }
    a(com.ironsource.mediationsdk.adunit.a.a):int {
        // registers=3, insnsUnits=14, instructions=10, tries=1
        // invoke: com.ironsource.mediationsdk.adunit.a.a.a():int
    }
    final a():void {
        // registers=4, insnsUnits=79, instructions=36, tries=0
        // const-string: "EventThread"
        // type-ref: java.util.ArrayList
        // type-ref: com.ironsource.mediationsdk.a.b$b
        // type-ref: java.lang.StringBuilder
        // type-ref: android.os.Handler
        // type-ref: java.util.HashSet
        // field-ref: com.ironsource.mediationsdk.a.b->e:java.util.ArrayList
        // field-ref: com.ironsource.mediationsdk.a.b->g:int
        // field-ref: com.ironsource.mediationsdk.a.b->r:java.lang.String
        // field-ref: com.ironsource.mediationsdk.a.b->q:int
        // field-ref: com.ironsource.mediationsdk.a.b->G:com.ironsource.mediationsdk.a.a
        // field-ref: com.ironsource.mediationsdk.a.b->s:java.lang.String
        // field-ref: com.ironsource.mediationsdk.a.b->u:com.ironsource.mediationsdk.a.b$b
        // field-ref: com.ironsource.mediationsdk.a.b->u:com.ironsource.mediationsdk.a.b$b
        // field-ref: com.ironsource.mediationsdk.a.b$b->a:android.os.Handler
        // field-ref: com.ironsource.mediationsdk.a.b->h:java.lang.String
        // field-ref: com.ironsource.mediationsdk.a.b->t:java.util.Set
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.ironsource.mediationsdk.a.c.a(java.lang.String, int):com.ironsource.mediationsdk.a.a
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.a.b$b.<init>(com.ironsource.mediationsdk.a.b, java.lang.String):void
        // invoke: com.ironsource.mediationsdk.a.b$b.start():void
        // invoke: com.ironsource.mediationsdk.a.b$b.getLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper):void
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.getSessionId():java.lang.String
        // invoke: java.util.HashSet.<init>():void
        // invoke: com.ironsource.mediationsdk.a.b.b():void
    }
    public final a(int):void {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // field-ref: com.ironsource.mediationsdk.a.b->k:int
    }
    public final a(android.content.Context, com.ironsource.mediationsdk.IronSourceSegment):void {
        // registers=6, insnsUnits=78, instructions=42, tries=1
        // const-string: "supersonic_sdk.db"
        // field-ref: com.ironsource.mediationsdk.a.b->s:java.lang.String
        // field-ref: com.ironsource.mediationsdk.a.b->r:java.lang.String
        // field-ref: com.ironsource.mediationsdk.a.b->r:java.lang.String
        // field-ref: com.ironsource.mediationsdk.a.b->G:com.ironsource.mediationsdk.a.a
        // field-ref: com.ironsource.mediationsdk.a.b->s:java.lang.String
        // field-ref: com.ironsource.mediationsdk.a.a->c:java.lang.String
        // field-ref: com.ironsource.mediationsdk.a.b->d:com.ironsource.b.a
        // field-ref: com.ironsource.mediationsdk.a.b->s:java.lang.String
        // field-ref: com.ironsource.mediationsdk.a.b->l:int[]
        // field-ref: com.ironsource.mediationsdk.a.b->s:java.lang.String
        // field-ref: com.ironsource.mediationsdk.a.b->m:int[]
        // field-ref: com.ironsource.mediationsdk.a.b->s:java.lang.String
        // field-ref: com.ironsource.mediationsdk.a.b->n:int[]
        // field-ref: com.ironsource.mediationsdk.a.b->s:java.lang.String
        // field-ref: com.ironsource.mediationsdk.a.b->I:int[]
        // field-ref: com.ironsource.mediationsdk.a.b->K:com.ironsource.mediationsdk.IronSourceSegment
        // field-ref: com.ironsource.mediationsdk.a.b->i:android.content.Context
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.getDefaultEventsFormatterType(android.content.Context, java.lang.String, java.lang.String):java.lang.String
        // invoke: com.ironsource.mediationsdk.a.b.a(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.getDefaultEventsURL(android.content.Context, java.lang.String, java.lang.String):java.lang.String
        // invoke: com.ironsource.b.a.a(android.content.Context, java.lang.String, int):com.ironsource.b.a
        // invoke: com.ironsource.mediationsdk.a.b.c():void
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.getDefaultOptOutEvents(android.content.Context, java.lang.String):int[]
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.getDefaultOptInEvents(android.content.Context, java.lang.String):int[]
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.getDefaultTriggerEvents(android.content.Context, java.lang.String):int[]
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.getDefaultNonConnectivityEvents(android.content.Context, java.lang.String):int[]
    }
    public final a(com.ironsource.mediationsdk.model.q):void {
        // registers=2, insnsUnits=8, instructions=7, tries=1
        // field-ref: com.ironsource.mediationsdk.a.b->L:com.ironsource.mediationsdk.model.q
    }
    public final a(java.lang.String, android.content.Context):void {
        // registers=4, insnsUnits=18, instructions=9, tries=0
        // field-ref: com.ironsource.mediationsdk.a.b->G:com.ironsource.mediationsdk.a.a
        // field-ref: com.ironsource.mediationsdk.a.a->c:java.lang.String
        // field-ref: com.ironsource.mediationsdk.a.b->s:java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.saveDefaultEventsURL(android.content.Context, java.lang.String, java.lang.String):void
    }
    protected a(java.util.ArrayList):void {
        // registers=5, insnsUnits=39, instructions=23, tries=1
        // field-ref: com.ironsource.mediationsdk.a.b->M:java.lang.Object
        // field-ref: com.ironsource.mediationsdk.a.b->d:com.ironsource.b.a
        // field-ref: com.ironsource.mediationsdk.a.b->s:java.lang.String
        // field-ref: com.ironsource.mediationsdk.a.b->d:com.ironsource.b.a
        // field-ref: com.ironsource.mediationsdk.a.b->s:java.lang.String
        // field-ref: com.ironsource.mediationsdk.a.b->e:java.util.ArrayList
        // field-ref: com.ironsource.mediationsdk.a.b->g:int
        // invoke: com.ironsource.b.a.a(java.util.List, java.lang.String):void
        // invoke: com.ironsource.b.a.a(java.lang.String):java.util.ArrayList
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.size():int
    }
    public final a(java.util.Map):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ironsource.mediationsdk.a.b->J:java.util.Map
        // invoke: java.util.Map.putAll(java.util.Map):void
    }
    public final a(int[], android.content.Context):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.ironsource.mediationsdk.a.b->l:int[]
        // field-ref: com.ironsource.mediationsdk.a.b->s:java.lang.String
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.saveDefaultOptOutEvents(android.content.Context, java.lang.String, int[]):void
    }
    a(int, int[]):boolean {
        // registers=6, insnsUnits=21, instructions=14, tries=0
        // invoke: com.ironsource.mediationsdk.a.b.a(int[]):boolean
    }
    a(java.lang.String, com.ironsource.mediationsdk.adunit.a.a):boolean {
        // registers=4, insnsUnits=50, instructions=30, tries=2
        // const-string: "none"
        // field-ref: com.ironsource.mediationsdk.a.b->I:int[]
        // field-ref: com.ironsource.mediationsdk.a.b->I:int[]
        // field-ref: com.ironsource.mediationsdk.a.b->t:java.util.Set
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: com.ironsource.mediationsdk.a.b.a(int[]):boolean
        // invoke: com.ironsource.mediationsdk.adunit.a.a.a():int
        // invoke: com.ironsource.mediationsdk.a.b.a(int, int[]):boolean
        // invoke: com.ironsource.mediationsdk.adunit.a.a.a():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Set.contains(java.lang.Object):boolean
    }
    protected b():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public final b(int):void {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // field-ref: com.ironsource.mediationsdk.a.b->j:int
    }
    public final b(com.ironsource.mediationsdk.adunit.a.a):void {
        // registers=4, insnsUnits=16, instructions=10, tries=1
        // type-ref: com.ironsource.mediationsdk.a.b$1
        // field-ref: com.ironsource.mediationsdk.a.b->u:com.ironsource.mediationsdk.a.b$b
        // invoke: com.ironsource.mediationsdk.a.b$1.<init>(com.ironsource.mediationsdk.a.b, com.ironsource.mediationsdk.adunit.a.a):void
        // invoke: com.ironsource.mediationsdk.a.b$b.a(java.lang.Runnable):void
    }
    public final b(java.lang.String, android.content.Context):void {
        // registers=4, insnsUnits=17, instructions=8, tries=0
        // field-ref: com.ironsource.mediationsdk.a.b->r:java.lang.String
        // field-ref: com.ironsource.mediationsdk.a.b->s:java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.saveDefaultEventsFormatterType(android.content.Context, java.lang.String, java.lang.String):void
        // invoke: com.ironsource.mediationsdk.a.b.a(java.lang.String):void
    }
    public final b(java.util.Map):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ironsource.mediationsdk.a.b->o:java.util.Map
        // invoke: java.util.Map.putAll(java.util.Map):void
    }
    public final b(int[], android.content.Context):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.ironsource.mediationsdk.a.b->m:int[]
        // field-ref: com.ironsource.mediationsdk.a.b->s:java.lang.String
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.saveDefaultOptInEvents(android.content.Context, java.lang.String, int[]):void
    }
    c():void {
        // registers=5, insnsUnits=22, instructions=13, tries=1
        // field-ref: com.ironsource.mediationsdk.a.b->M:java.lang.Object
        // field-ref: com.ironsource.mediationsdk.a.b->d:com.ironsource.b.a
        // field-ref: com.ironsource.mediationsdk.a.b->e:java.util.ArrayList
        // field-ref: com.ironsource.mediationsdk.a.b->s:java.lang.String
        // field-ref: com.ironsource.mediationsdk.a.b->e:java.util.ArrayList
        // invoke: com.ironsource.b.a.a(java.util.List, java.lang.String):void
        // invoke: java.util.ArrayList.clear():void
    }
    public final c(int):void {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // field-ref: com.ironsource.mediationsdk.a.b->H:int
    }
    public final c(int[], android.content.Context):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.ironsource.mediationsdk.a.b->n:int[]
        // field-ref: com.ironsource.mediationsdk.a.b->s:java.lang.String
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.saveDefaultTriggerEvents(android.content.Context, java.lang.String, int[]):void
    }
    protected abstract c(com.ironsource.mediationsdk.adunit.a.a):boolean {
    }
    protected abstract d(int):java.lang.String {
    }
    public final d():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ironsource.mediationsdk.a.b.e():void
    }
    public final d(int[], android.content.Context):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.ironsource.mediationsdk.a.b->I:int[]
        // field-ref: com.ironsource.mediationsdk.a.b->s:java.lang.String
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.saveDefaultNonConnectivityEvents(android.content.Context, java.lang.String, int[]):void
    }
    protected abstract d(com.ironsource.mediationsdk.adunit.a.a):boolean {
    }
    protected abstract e(com.ironsource.mediationsdk.adunit.a.a):int {
    }
    protected f(com.ironsource.mediationsdk.adunit.a.a):boolean {
        // registers=4, insnsUnits=76, instructions=40, tries=0
        // invoke: com.ironsource.mediationsdk.adunit.a.a.a():int
        // invoke: com.ironsource.mediationsdk.adunit.a.a.a():int
        // invoke: com.ironsource.mediationsdk.adunit.a.a.a():int
        // invoke: com.ironsource.mediationsdk.adunit.a.a.a():int
        // invoke: com.ironsource.mediationsdk.adunit.a.a.a():int
        // invoke: com.ironsource.mediationsdk.adunit.a.a.a():int
        // invoke: com.ironsource.mediationsdk.adunit.a.a.a():int
        // invoke: com.ironsource.mediationsdk.adunit.a.a.a():int
        // invoke: com.ironsource.mediationsdk.adunit.a.a.a():int
    }
    protected g(com.ironsource.mediationsdk.adunit.a.a):boolean {
        // registers=4, insnsUnits=44, instructions=24, tries=0
        // invoke: com.ironsource.mediationsdk.adunit.a.a.a():int
        // invoke: com.ironsource.mediationsdk.adunit.a.a.a():int
        // invoke: com.ironsource.mediationsdk.adunit.a.a.a():int
        // invoke: com.ironsource.mediationsdk.adunit.a.a.a():int
        // invoke: com.ironsource.mediationsdk.adunit.a.a.a():int
    }
}
