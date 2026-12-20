package com.ironsource.b;
// from classes2.dex
public final class b extends android.os.AsyncTask {
    private java.util.ArrayList a;
    private com.ironsource.b.c b;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: android.os.AsyncTask.<init>():void
    }
    public <init>(com.ironsource.b.c):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ironsource.b.b->b:com.ironsource.b.c
        // invoke: android.os.AsyncTask.<init>():void
    }
    private a(java.lang.Object[]):java.lang.Boolean {
        // registers=9, insnsUnits=60, instructions=32, tries=1
        // const-string: "Content-Type"
        // const-string: "application/json"
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.util.ArrayList
        // type-ref: android.util.Pair
        // field-ref: com.ironsource.b.b->a:java.util.ArrayList
        // field-ref: com.ironsource.c.c->a:int
        // field-ref: com.ironsource.c.c->a:int
        // field-ref: java.lang.Boolean->FALSE:java.lang.Boolean
        // invoke: java.util.ArrayList.<init>():void
        // invoke: android.util.Pair.<init>(java.lang.Object, java.lang.Object):void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: com.ironsource.c.b.a(java.lang.String, java.lang.String, java.util.List):com.ironsource.c.c
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
    }
    protected final doInBackground(java.lang.Object[]):java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.ironsource.b.b.a(java.lang.Object[]):java.lang.Boolean
    }
    protected final onPostExecute(java.lang.Object):void {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // type-ref: java.lang.Boolean
        // field-ref: com.ironsource.b.b->b:com.ironsource.b.c
        // field-ref: com.ironsource.b.b->a:java.util.ArrayList
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.ironsource.b.c.a(java.util.ArrayList, boolean):void
    }
}
