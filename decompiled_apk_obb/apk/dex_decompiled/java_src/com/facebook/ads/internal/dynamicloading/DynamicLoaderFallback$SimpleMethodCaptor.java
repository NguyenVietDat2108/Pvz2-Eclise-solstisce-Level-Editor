package com.facebook.ads.internal.dynamicloading;
// SourceFile: DynamicLoaderFallback.java from classes.dex
class DynamicLoaderFallback$SimpleMethodCaptor {
    private final java.lang.reflect.InvocationHandler mInvocationHandler;
    private java.lang.reflect.Method mLastInvokedMethod;

    private <init>():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderFallback$SimpleMethodCaptor$1
        // field-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderFallback$SimpleMethodCaptor->mInvocationHandler:java.lang.reflect.InvocationHandler
        // invoke: java.lang.Object.<init>():void
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFallback$SimpleMethodCaptor$1.<init>(com.facebook.ads.internal.dynamicloading.DynamicLoaderFallback$SimpleMethodCaptor):void
    }
    <init>(com.facebook.ads.internal.dynamicloading.DynamicLoaderFallback$1):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFallback$SimpleMethodCaptor.<init>():void
    }
    static access$402(com.facebook.ads.internal.dynamicloading.DynamicLoaderFallback$SimpleMethodCaptor, java.lang.reflect.Method):java.lang.reflect.Method {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderFallback$SimpleMethodCaptor->mLastInvokedMethod:java.lang.reflect.Method
    }
    getLastMethod():java.lang.reflect.Method {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderFallback$SimpleMethodCaptor->mLastInvokedMethod:java.lang.reflect.Method
    }
    public mock(java.lang.Class):java.lang.Object {
        // registers=5, insnsUnits=23, instructions=13, tries=0
        // type-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderFallback
        // type-ref: java.lang.Class[]
        // field-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderFallback$SimpleMethodCaptor->mInvocationHandler:java.lang.reflect.InvocationHandler
        // invoke: java.lang.Class.getClassLoader():java.lang.ClassLoader
        // invoke: java.lang.reflect.Proxy.newProxyInstance(java.lang.ClassLoader, java.lang.Class[], java.lang.reflect.InvocationHandler):java.lang.Object
        // invoke: java.lang.Class.cast(java.lang.Object):java.lang.Object
    }
}
