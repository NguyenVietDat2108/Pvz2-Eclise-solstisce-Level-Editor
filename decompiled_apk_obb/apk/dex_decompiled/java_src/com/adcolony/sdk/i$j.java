package com.adcolony.sdk;
// SourceFile: SourceFile from classes.dex
class i$j implements java.lang.Runnable {
    final android.content.Context a;
    final boolean b;
    final com.adcolony.sdk.c0 c;
    final com.adcolony.sdk.i d;

    <init>(com.adcolony.sdk.i, android.content.Context, boolean, com.adcolony.sdk.c0):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.adcolony.sdk.i$j->d:com.adcolony.sdk.i
        // field-ref: com.adcolony.sdk.i$j->a:android.content.Context
        // field-ref: com.adcolony.sdk.i$j->b:boolean
        // field-ref: com.adcolony.sdk.i$j->c:com.adcolony.sdk.c0
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=5, insnsUnits=47, instructions=23, tries=0
        // type-ref: com.adcolony.sdk.u0
        // field-ref: com.adcolony.sdk.i$j->a:android.content.Context
        // field-ref: com.adcolony.sdk.i$j->d:com.adcolony.sdk.i
        // field-ref: com.adcolony.sdk.i$j->b:boolean
        // field-ref: com.adcolony.sdk.i$j->c:com.adcolony.sdk.c0
        // field-ref: com.adcolony.sdk.i$j->d:com.adcolony.sdk.i
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: com.adcolony.sdk.i.c(com.adcolony.sdk.i):com.adcolony.sdk.d0
        // invoke: com.adcolony.sdk.d0.d():int
        // invoke: com.adcolony.sdk.u0.<init>(android.content.Context, int, boolean):void
        // invoke: com.adcolony.sdk.u0.a(boolean, com.adcolony.sdk.c0):void
        // invoke: com.adcolony.sdk.i.d(com.adcolony.sdk.i):java.util.HashMap
        // invoke: com.adcolony.sdk.u0.d():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
}
