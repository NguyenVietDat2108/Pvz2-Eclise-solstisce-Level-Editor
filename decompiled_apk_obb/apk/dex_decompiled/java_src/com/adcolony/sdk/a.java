package com.adcolony.sdk;
// SourceFile: SourceFile from classes.dex
class a {
    private static android.content.Context a;
    private static com.adcolony.sdk.i b;
    static boolean c;
    static boolean d;

    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    static a(java.lang.String, com.adcolony.sdk.e0, boolean):com.adcolony.sdk.e0 {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // invoke: com.adcolony.sdk.a.c():com.adcolony.sdk.i
        // invoke: com.adcolony.sdk.i.p():com.adcolony.sdk.d0
        // invoke: com.adcolony.sdk.d0.a(java.lang.String, com.adcolony.sdk.e0):void
    }
    static a():com.adcolony.sdk.i {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.a->b:com.adcolony.sdk.i
    }
    static a(android.content.Context):void {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.a->a:android.content.Context
    }
    static a(android.content.Context, com.adcolony.sdk.AdColonyAppOptions, boolean):void {
        // registers=5, insnsUnits=145, instructions=65, tries=1
        // const-string: "ADC.configure queryAdvertisingId failed with error: "
        // const-string: "Configuring AdColony"
        // type-ref: com.adcolony.sdk.i
        // type-ref: com.adcolony.sdk.a$a
        // type-ref: com.adcolony.sdk.z$a
        // type-ref: java.lang.StringBuilder
        // type-ref: com.adcolony.sdk.z$a
        // field-ref: com.adcolony.sdk.a->d:boolean
        // field-ref: com.adcolony.sdk.a->b:com.adcolony.sdk.i
        // field-ref: com.adcolony.sdk.a->b:com.adcolony.sdk.i
        // field-ref: com.adcolony.sdk.a->b:com.adcolony.sdk.i
        // field-ref: com.adcolony.sdk.a->b:com.adcolony.sdk.i
        // field-ref: com.adcolony.sdk.s0->b:java.util.concurrent.ExecutorService
        // field-ref: com.adcolony.sdk.z->j:com.adcolony.sdk.z
        // field-ref: com.adcolony.sdk.z->e:com.adcolony.sdk.z
        // field-ref: com.adcolony.sdk.a->b:com.adcolony.sdk.i
        // field-ref: com.adcolony.sdk.a->b:com.adcolony.sdk.i
        // field-ref: com.adcolony.sdk.a->b:com.adcolony.sdk.i
        // field-ref: com.adcolony.sdk.a->b:com.adcolony.sdk.i
        // field-ref: com.adcolony.sdk.a->b:com.adcolony.sdk.i
        // field-ref: com.adcolony.sdk.a->b:com.adcolony.sdk.i
        // invoke: com.adcolony.sdk.a.a(android.content.Context):void
        // invoke: com.adcolony.sdk.i.<init>():void
        // invoke: com.adcolony.sdk.AdColonyAppOptions.b(android.content.Context):void
        // invoke: com.adcolony.sdk.i.a(com.adcolony.sdk.AdColonyAppOptions, boolean):void
        // invoke: com.adcolony.sdk.AdColonyAppOptions.b(android.content.Context):void
        // invoke: com.adcolony.sdk.i.a(com.adcolony.sdk.AdColonyAppOptions):void
        // invoke: com.adcolony.sdk.a$a.<init>(android.content.Context):void
        // invoke: java.util.concurrent.ExecutorService.execute(java.lang.Runnable):void
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.concurrent.RejectedExecutionException.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
        // invoke: com.adcolony.sdk.i.c(boolean):void
        // invoke: com.adcolony.sdk.i.w():com.adcolony.sdk.n0
        // invoke: com.adcolony.sdk.n0.d(boolean):void
        // invoke: com.adcolony.sdk.i.w():com.adcolony.sdk.n0
        // invoke: com.adcolony.sdk.n0.e(boolean):void
        // invoke: com.adcolony.sdk.i.w():com.adcolony.sdk.n0
        // invoke: com.adcolony.sdk.n0.g(boolean):void
        // invoke: com.adcolony.sdk.i.d(boolean):void
        // invoke: com.adcolony.sdk.i.w():com.adcolony.sdk.n0
        // invoke: com.adcolony.sdk.n0.c(boolean):void
    }
    static a(java.lang.String, com.adcolony.sdk.e0):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // invoke: com.adcolony.sdk.a.c():com.adcolony.sdk.i
        // invoke: com.adcolony.sdk.i.p():com.adcolony.sdk.d0
        // invoke: com.adcolony.sdk.d0.a(java.lang.String, com.adcolony.sdk.e0):void
    }
    static a(java.lang.String, org.json.JSONObject):void {
        // registers=3, insnsUnits=23, instructions=11, tries=0
        // const-string: "m_type"
        // invoke: com.adcolony.sdk.x.b():org.json.JSONObject
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, java.lang.String):boolean
        // invoke: com.adcolony.sdk.a.c():com.adcolony.sdk.i
        // invoke: com.adcolony.sdk.i.p():com.adcolony.sdk.d0
        // invoke: com.adcolony.sdk.d0.a(org.json.JSONObject):void
    }
    static b():android.content.Context {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.a->a:android.content.Context
    }
    static b(java.lang.String, com.adcolony.sdk.e0):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // invoke: com.adcolony.sdk.a.c():com.adcolony.sdk.i
        // invoke: com.adcolony.sdk.i.p():com.adcolony.sdk.d0
        // invoke: com.adcolony.sdk.d0.b(java.lang.String, com.adcolony.sdk.e0):void
    }
    static c():com.adcolony.sdk.i {
        // registers=3, insnsUnits=93, instructions=45, tries=0
        // const-string: "/adc3/AppInfo"
        // const-string: "zoneIds"
        // const-string: "appId"
        // type-ref: com.adcolony.sdk.i
        // type-ref: java.lang.StringBuilder
        // type-ref: com.adcolony.sdk.AdColonyAppOptions
        // type-ref: com.adcolony.sdk.i
        // field-ref: com.adcolony.sdk.a->b:com.adcolony.sdk.i
        // field-ref: com.adcolony.sdk.a->b:com.adcolony.sdk.i
        // field-ref: com.adcolony.sdk.a->b:com.adcolony.sdk.i
        // invoke: com.adcolony.sdk.a.e():boolean
        // invoke: com.adcolony.sdk.a.b():android.content.Context
        // invoke: com.adcolony.sdk.i.<init>():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: android.content.Context.getFilesDir():java.io.File
        // invoke: java.io.File.getAbsolutePath():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.adcolony.sdk.x.c(java.lang.String):org.json.JSONObject
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String):org.json.JSONArray
        // invoke: com.adcolony.sdk.x.i(org.json.JSONObject, java.lang.String):java.lang.String
        // invoke: com.adcolony.sdk.AdColonyAppOptions.<init>():void
        // invoke: com.adcolony.sdk.AdColonyAppOptions.a(java.lang.String):com.adcolony.sdk.AdColonyAppOptions
        // invoke: com.adcolony.sdk.x.a(org.json.JSONArray):java.lang.String[]
        // invoke: com.adcolony.sdk.AdColonyAppOptions.a(java.lang.String[]):com.adcolony.sdk.AdColonyAppOptions
        // invoke: com.adcolony.sdk.i.a(com.adcolony.sdk.AdColonyAppOptions, boolean):void
        // invoke: com.adcolony.sdk.i.<init>():void
    }
    static d():boolean {
        // registers=1, insnsUnits=8, instructions=6, tries=0
        // field-ref: com.adcolony.sdk.a->a:android.content.Context
    }
    static e():boolean {
        // registers=1, insnsUnits=8, instructions=6, tries=0
        // field-ref: com.adcolony.sdk.a->b:com.adcolony.sdk.i
    }
    static f():boolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.a->c:boolean
    }
    static g():void {
        // registers=1, insnsUnits=12, instructions=6, tries=0
        // invoke: com.adcolony.sdk.a.c():com.adcolony.sdk.i
        // invoke: com.adcolony.sdk.i.p():com.adcolony.sdk.d0
        // invoke: com.adcolony.sdk.d0.e():void
    }
}
