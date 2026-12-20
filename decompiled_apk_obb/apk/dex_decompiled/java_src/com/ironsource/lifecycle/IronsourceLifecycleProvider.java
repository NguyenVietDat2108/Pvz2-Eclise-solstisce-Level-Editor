package com.ironsource.lifecycle;
// from classes2.dex
public class IronsourceLifecycleProvider extends android.content.ContentProvider {
    private static boolean a;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: android.content.ContentProvider.<init>():void
    }
    static a():boolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.lifecycle.IronsourceLifecycleProvider->a:boolean
    }
    public delete(android.net.Uri, java.lang.String, java.lang.String[]):int {
        // registers=4, insnsUnits=2, instructions=2, tries=0
    }
    public getType(android.net.Uri):java.lang.String {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public insert(android.net.Uri, android.content.ContentValues):android.net.Uri {
        // registers=3, insnsUnits=2, instructions=2, tries=0
    }
    public onCreate():boolean {
        // registers=6, insnsUnits=43, instructions=22, tries=0
        // type-ref: android.os.Handler
        // type-ref: android.app.Application
        // field-ref: com.ironsource.lifecycle.IronsourceLifecycleProvider->a:boolean
        // field-ref: com.ironsource.lifecycle.d->a:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.ironsource.lifecycle.d->b:android.os.Handler
        // invoke: com.ironsource.lifecycle.d.a():com.ironsource.lifecycle.d
        // invoke: com.ironsource.lifecycle.IronsourceLifecycleProvider.getContext():android.content.Context
        // invoke: java.util.concurrent.atomic.AtomicBoolean.compareAndSet(boolean, boolean):boolean
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper):void
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: android.app.Application.registerActivityLifecycleCallbacks(android.app.Application$ActivityLifecycleCallbacks):void
    }
    public query(android.net.Uri, java.lang.String[], java.lang.String, java.lang.String[], java.lang.String):android.database.Cursor {
        // registers=6, insnsUnits=2, instructions=2, tries=0
    }
    public update(android.net.Uri, android.content.ContentValues, java.lang.String, java.lang.String[]):int {
        // registers=5, insnsUnits=2, instructions=2, tries=0
    }
}
