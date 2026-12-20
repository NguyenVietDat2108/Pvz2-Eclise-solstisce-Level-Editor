package com.ironsource.sdk.controller;
// from classes2.dex
class d {
    private static final java.lang.String b;
    final com.ironsource.sdk.controller.w$d a;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    <init>(com.ironsource.sdk.controller.w$d):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ironsource.sdk.controller.d->a:com.ironsource.sdk.controller.w$d
        // invoke: java.lang.Object.<init>():void
    }
    final a(java.lang.String, java.lang.String):void {
        // registers=8, insnsUnits=77, instructions=42, tries=2
        // const-string: "!!! nativeAPI == null !!!"
        // const-string: "Trying to access a private function: "
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.String
        // type-ref: com.ironsource.sdk.controller.w$d
        // type-ref: android.webkit.JavascriptInterface
        // type-ref: java.security.AccessControlException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // field-ref: com.ironsource.sdk.controller.d->a:com.ironsource.sdk.controller.w$d
        // field-ref: com.ironsource.sdk.controller.d->b:java.lang.String
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.ironsource.sdk.controller.d->a:com.ironsource.sdk.controller.w$d
        // invoke: com.ironsource.sdk.utils.Logger.e(java.lang.String, java.lang.String):void
        // invoke: java.lang.Class.getDeclaredMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.isAnnotationPresent(java.lang.Class):boolean
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.security.AccessControlException.<init>(java.lang.String):void
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
    }
}
