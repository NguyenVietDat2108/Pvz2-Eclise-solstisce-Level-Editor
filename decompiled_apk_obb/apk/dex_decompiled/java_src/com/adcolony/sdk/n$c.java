package com.adcolony.sdk;
// SourceFile: SourceFile from classes.dex
class n$c extends android.os.AsyncTask {
    private com.adcolony.sdk.c0 a;
    private boolean b;

    <init>(com.adcolony.sdk.c0, boolean):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.adcolony.sdk.n$c->a:com.adcolony.sdk.c0
        // field-ref: com.adcolony.sdk.n$c->b:boolean
        // invoke: android.os.AsyncTask.<init>():void
    }
    protected a(java.lang.Void[]):org.json.JSONObject {
        // registers=4, insnsUnits=23, instructions=13, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: com.adcolony.sdk.a.c():com.adcolony.sdk.i
        // invoke: com.adcolony.sdk.i.j():com.adcolony.sdk.n
        // invoke: com.adcolony.sdk.n.a(long):org.json.JSONObject
    }
    protected a(org.json.JSONObject):void {
        // registers=5, insnsUnits=26, instructions=13, tries=0
        // const-string: "Device.update_info"
        // type-ref: com.adcolony.sdk.c0
        // field-ref: com.adcolony.sdk.n$c->b:boolean
        // field-ref: com.adcolony.sdk.n$c->a:com.adcolony.sdk.c0
        // invoke: com.adcolony.sdk.c0.<init>(java.lang.String, int, org.json.JSONObject):void
        // invoke: com.adcolony.sdk.c0.d():void
        // invoke: com.adcolony.sdk.c0.a(org.json.JSONObject):com.adcolony.sdk.c0
        // invoke: com.adcolony.sdk.c0.d():void
    }
    protected doInBackground(java.lang.Object[]):java.lang.Object {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: java.lang.Void[]
        // invoke: com.adcolony.sdk.n$c.a(java.lang.Void[]):org.json.JSONObject
    }
    protected onPostExecute(java.lang.Object):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: org.json.JSONObject
        // invoke: com.adcolony.sdk.n$c.a(org.json.JSONObject):void
    }
}
