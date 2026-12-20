package com.applovin.impl.sdk.e;
// from classes.dex
public abstract class t extends com.applovin.impl.sdk.e.a implements com.applovin.impl.sdk.network.b$c {
    private final com.applovin.impl.sdk.network.c a;
    private final com.applovin.impl.sdk.network.b$c c;
    protected com.applovin.impl.sdk.network.b$a d;
    private com.applovin.impl.sdk.e.o$a e;
    private com.applovin.impl.sdk.c.b f;
    private com.applovin.impl.sdk.c.b g;

    public <init>(com.applovin.impl.sdk.network.c, com.applovin.impl.sdk.k):void {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: com.applovin.impl.sdk.e.t.<init>(com.applovin.impl.sdk.network.c, com.applovin.impl.sdk.k, boolean):void
    }
    public <init>(com.applovin.impl.sdk.network.c, com.applovin.impl.sdk.k, boolean):void {
        // registers=5, insnsUnits=41, instructions=20, tries=0
        // const-string: "TaskRepeatRequest"
        // const-string: "No request specified"
        // type-ref: com.applovin.impl.sdk.network.b$a
        // type-ref: com.applovin.impl.sdk.e.t$1
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.applovin.impl.sdk.e.o$a->c:com.applovin.impl.sdk.e.o$a
        // field-ref: com.applovin.impl.sdk.e.t->e:com.applovin.impl.sdk.e.o$a
        // field-ref: com.applovin.impl.sdk.e.t->f:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.e.t->g:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.e.t->a:com.applovin.impl.sdk.network.c
        // field-ref: com.applovin.impl.sdk.e.t->d:com.applovin.impl.sdk.network.b$a
        // field-ref: com.applovin.impl.sdk.e.t->c:com.applovin.impl.sdk.network.b$c
        // invoke: com.applovin.impl.sdk.e.a.<init>(java.lang.String, com.applovin.impl.sdk.k, boolean):void
        // invoke: com.applovin.impl.sdk.network.b$a.<init>():void
        // invoke: com.applovin.impl.sdk.e.t$1.<init>(com.applovin.impl.sdk.e.t, com.applovin.impl.sdk.k):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    static a(com.applovin.impl.sdk.e.t):com.applovin.impl.sdk.network.c {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.e.t->a:com.applovin.impl.sdk.network.c
    }
    static a(com.applovin.impl.sdk.e.t, com.applovin.impl.sdk.c.b):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.sdk.e.t.c(com.applovin.impl.sdk.c.b):void
    }
    static b(com.applovin.impl.sdk.e.t):com.applovin.impl.sdk.c.b {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.e.t->f:com.applovin.impl.sdk.c.b
    }
    static c(com.applovin.impl.sdk.e.t):com.applovin.impl.sdk.e.o$a {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.e.t->e:com.applovin.impl.sdk.e.o$a
    }
    private c(com.applovin.impl.sdk.c.b):void {
        // registers=4, insnsUnits=21, instructions=10, tries=0
        // invoke: com.applovin.impl.sdk.e.t.d():com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.k.I():com.applovin.impl.sdk.c.c
        // invoke: com.applovin.impl.sdk.c.b.b():java.lang.Object
        // invoke: com.applovin.impl.sdk.c.c.a(com.applovin.impl.sdk.c.b, java.lang.Object):void
        // invoke: com.applovin.impl.sdk.c.c.a():void
    }
    static d(com.applovin.impl.sdk.e.t):com.applovin.impl.sdk.c.b {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.e.t->g:com.applovin.impl.sdk.c.b
    }
    public abstract a(int, java.lang.String, java.lang.Object):void {
    }
    public a(com.applovin.impl.sdk.c.b):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.e.t->f:com.applovin.impl.sdk.c.b
    }
    public a(com.applovin.impl.sdk.e.o$a):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.e.t->e:com.applovin.impl.sdk.e.o$a
    }
    public abstract a(java.lang.Object, int):void {
    }
    public b(com.applovin.impl.sdk.c.b):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.e.t->g:com.applovin.impl.sdk.c.b
    }
    public run():void {
        // registers=5, insnsUnits=116, instructions=59, tries=0
        // const-string: "AppLovinSdk"
        // const-string: "AppLovin SDK is disabled"
        // const-string: "POST"
        // const-string: "GET"
        // const-string: "Task has an invalid or null request endpoint."
        // field-ref: com.applovin.impl.sdk.e.t->a:com.applovin.impl.sdk.network.c
        // field-ref: com.applovin.impl.sdk.e.t->a:com.applovin.impl.sdk.network.c
        // field-ref: com.applovin.impl.sdk.e.t->a:com.applovin.impl.sdk.network.c
        // field-ref: com.applovin.impl.sdk.e.t->a:com.applovin.impl.sdk.network.c
        // field-ref: com.applovin.impl.sdk.e.t->a:com.applovin.impl.sdk.network.c
        // field-ref: com.applovin.impl.sdk.e.t->a:com.applovin.impl.sdk.network.c
        // field-ref: com.applovin.impl.sdk.e.t->d:com.applovin.impl.sdk.network.b$a
        // field-ref: com.applovin.impl.sdk.e.t->c:com.applovin.impl.sdk.network.b$c
        // invoke: com.applovin.impl.sdk.e.t.d():com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.k.P():com.applovin.impl.sdk.network.b
        // invoke: com.applovin.impl.sdk.e.t.d():com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.k.c():boolean
        // invoke: com.applovin.impl.sdk.e.t.d():com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.k.d():boolean
        // invoke: com.applovin.impl.sdk.r.i(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.network.c.a():java.lang.String
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: com.applovin.impl.sdk.network.c.a():java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: com.applovin.impl.sdk.network.c.b():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.applovin.impl.sdk.network.c.e():org.json.JSONObject
        // invoke: com.applovin.impl.sdk.network.c.b(java.lang.String):void
        // invoke: com.applovin.impl.sdk.network.b.a(com.applovin.impl.sdk.network.c, com.applovin.impl.sdk.network.b$a, com.applovin.impl.sdk.network.b$c):void
        // invoke: com.applovin.impl.sdk.e.t.d(java.lang.String):void
        // invoke: com.applovin.impl.sdk.e.t.a(int, java.lang.String, java.lang.Object):void
    }
}
