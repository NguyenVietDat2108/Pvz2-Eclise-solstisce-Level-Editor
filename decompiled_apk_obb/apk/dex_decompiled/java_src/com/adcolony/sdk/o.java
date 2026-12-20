package com.adcolony.sdk;
// SourceFile: SourceFile from classes.dex
class o {
    private com.adcolony.sdk.c0 a;
    private android.app.AlertDialog b;
    private boolean c;

    <init>():void {
        // registers=3, insnsUnits=14, instructions=6, tries=0
        // const-string: "Alert.show"
        // type-ref: com.adcolony.sdk.o$a
        // invoke: java.lang.Object.<init>():void
        // invoke: com.adcolony.sdk.o$a.<init>(com.adcolony.sdk.o):void
        // invoke: com.adcolony.sdk.a.a(java.lang.String, com.adcolony.sdk.e0):void
    }
    static a(com.adcolony.sdk.o, android.app.AlertDialog):android.app.AlertDialog {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.o->b:android.app.AlertDialog
    }
    static a(com.adcolony.sdk.o, com.adcolony.sdk.c0):com.adcolony.sdk.c0 {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.o->a:com.adcolony.sdk.c0
    }
    private a(com.adcolony.sdk.c0):void {
        // registers=8, insnsUnits=105, instructions=47, tries=0
        // const-string: "message"
        // const-string: "title"
        // const-string: "positive"
        // const-string: "negative"
        // const-string: ""
        // type-ref: android.app.AlertDialog$Builder
        // type-ref: android.app.AlertDialog$Builder
        // type-ref: com.adcolony.sdk.o$b
        // type-ref: com.adcolony.sdk.o$c
        // type-ref: com.adcolony.sdk.o$d
        // type-ref: com.adcolony.sdk.o$e
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: com.adcolony.sdk.a.b():android.content.Context
        // invoke: android.app.AlertDialog$Builder.<init>(android.content.Context, int):void
        // invoke: android.app.AlertDialog$Builder.<init>(android.content.Context, int):void
        // invoke: com.adcolony.sdk.c0.b():org.json.JSONObject
        // invoke: com.adcolony.sdk.x.i(org.json.JSONObject, java.lang.String):java.lang.String
        // invoke: com.adcolony.sdk.x.i(org.json.JSONObject, java.lang.String):java.lang.String
        // invoke: com.adcolony.sdk.x.i(org.json.JSONObject, java.lang.String):java.lang.String
        // invoke: com.adcolony.sdk.x.i(org.json.JSONObject, java.lang.String):java.lang.String
        // invoke: android.app.AlertDialog$Builder.setMessage(java.lang.CharSequence):android.app.AlertDialog$Builder
        // invoke: android.app.AlertDialog$Builder.setTitle(java.lang.CharSequence):android.app.AlertDialog$Builder
        // invoke: com.adcolony.sdk.o$b.<init>(com.adcolony.sdk.o, com.adcolony.sdk.c0):void
        // invoke: android.app.AlertDialog$Builder.setPositiveButton(java.lang.CharSequence, android.content.DialogInterface$OnClickListener):android.app.AlertDialog$Builder
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.adcolony.sdk.o$c.<init>(com.adcolony.sdk.o, com.adcolony.sdk.c0):void
        // invoke: android.app.AlertDialog$Builder.setNegativeButton(java.lang.CharSequence, android.content.DialogInterface$OnClickListener):android.app.AlertDialog$Builder
        // invoke: com.adcolony.sdk.o$d.<init>(com.adcolony.sdk.o, com.adcolony.sdk.c0):void
        // invoke: android.app.AlertDialog$Builder.setOnCancelListener(android.content.DialogInterface$OnCancelListener):android.app.AlertDialog$Builder
        // invoke: com.adcolony.sdk.o$e.<init>(com.adcolony.sdk.o, android.app.AlertDialog$Builder):void
        // invoke: com.adcolony.sdk.s0.a(java.lang.Runnable):boolean
    }
    static a(com.adcolony.sdk.o, boolean):boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.o->c:boolean
    }
    static b(com.adcolony.sdk.o, com.adcolony.sdk.c0):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.adcolony.sdk.o.a(com.adcolony.sdk.c0):void
    }
    a():android.app.AlertDialog {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.o->b:android.app.AlertDialog
    }
    a(android.app.AlertDialog):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.o->b:android.app.AlertDialog
    }
    b():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.o->c:boolean
    }
    c():void {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.adcolony.sdk.o->a:com.adcolony.sdk.c0
        // field-ref: com.adcolony.sdk.o->a:com.adcolony.sdk.c0
        // invoke: com.adcolony.sdk.o.a(com.adcolony.sdk.c0):void
    }
}
