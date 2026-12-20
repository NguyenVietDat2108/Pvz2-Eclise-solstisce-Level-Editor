package com.ironsource.environment;
// from classes2.dex
final class e$2 implements java.lang.Runnable {
    private android.content.Context a;
    private java.lang.String b;
    private com.ironsource.environment.e c;

    <init>(com.ironsource.environment.e, android.content.Context, java.lang.String):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.ironsource.environment.e$2->c:com.ironsource.environment.e
        // field-ref: com.ironsource.environment.e$2->a:android.content.Context
        // field-ref: com.ironsource.environment.e$2->b:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    public final run():void {
        // registers=5, insnsUnits=68, instructions=33, tries=1
        // const-string: "CRep"
        // const-string: "String1"
        // const-string: "sId"
        // field-ref: com.ironsource.environment.e$2->a:android.content.Context
        // field-ref: com.ironsource.environment.e$2->c:com.ironsource.environment.e
        // field-ref: com.ironsource.environment.e$2->c:com.ironsource.environment.e
        // field-ref: com.ironsource.environment.e$2->a:android.content.Context
        // field-ref: com.ironsource.environment.e$2->c:com.ironsource.environment.e
        // field-ref: com.ironsource.environment.e$2->b:java.lang.String
        // invoke: com.ironsource.environment.h.a(android.content.Context):java.lang.String[]
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.environment.e.a(com.ironsource.environment.e, java.lang.String):java.lang.String
        // invoke: java.lang.Boolean.parseBoolean(java.lang.String):boolean
        // invoke: com.ironsource.environment.e.a(com.ironsource.environment.e, boolean):boolean
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: com.ironsource.environment.e.a(com.ironsource.environment.e):java.lang.String
        // invoke: android.content.SharedPreferences$Editor.putString(java.lang.String, java.lang.String):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.putString(java.lang.String, java.lang.String):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.apply():void
    }
}
