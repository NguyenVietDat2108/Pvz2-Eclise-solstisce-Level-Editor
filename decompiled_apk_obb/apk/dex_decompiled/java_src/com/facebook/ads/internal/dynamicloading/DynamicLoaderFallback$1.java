package com.facebook.ads.internal.dynamicloading;
// SourceFile: DynamicLoaderFallback.java from classes.dex
class DynamicLoaderFallback$1 implements java.lang.reflect.InvocationHandler {
    final java.util.Map val$apiProxyToAdMap;
    final java.util.List val$buildLoadConfigMethods;
    final java.util.List val$createApiMethods;
    final java.util.Map val$loadConfigBuilderProxyToApiMap;
    final java.util.List val$loadMethods;
    final java.util.List val$loadWithConfigMethods;
    final java.lang.reflect.Method val$nativeAdCreateMethod;
    final java.lang.reflect.Method val$nativeBannerAdCreateMethod;
    final java.util.List val$withListenerMethods;

    <init>(java.util.List, java.util.Map, java.util.List, java.util.List, java.util.Map, java.util.List, java.util.List, java.lang.reflect.Method, java.lang.reflect.Method):void {
        // registers=10, insnsUnits=22, instructions=11, tries=0
        // field-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderFallback$1->val$loadMethods:java.util.List
        // field-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderFallback$1->val$apiProxyToAdMap:java.util.Map
        // field-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderFallback$1->val$loadWithConfigMethods:java.util.List
        // field-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderFallback$1->val$withListenerMethods:java.util.List
        // field-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderFallback$1->val$loadConfigBuilderProxyToApiMap:java.util.Map
        // field-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderFallback$1->val$buildLoadConfigMethods:java.util.List
        // field-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderFallback$1->val$createApiMethods:java.util.List
        // field-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderFallback$1->val$nativeAdCreateMethod:java.lang.reflect.Method
        // field-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderFallback$1->val$nativeBannerAdCreateMethod:java.lang.reflect.Method
        // invoke: java.lang.Object.<init>():void
    }
    public invoke(java.lang.Object, java.lang.reflect.Method, java.lang.Object[]):java.lang.Object {
        // registers=11, insnsUnits=312, instructions=160, tries=0
        // const-string: ""
        // type-ref: java.lang.reflect.Method
        // type-ref: java.lang.reflect.Method
        // type-ref: java.lang.String
        // type-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderFallback
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.reflect.Method
        // type-ref: com.facebook.ads.AdListener
        // type-ref: java.lang.reflect.Method
        // type-ref: java.lang.reflect.Method
        // type-ref: com.facebook.ads.Ad
        // type-ref: com.facebook.ads.Ad
        // type-ref: com.facebook.ads.Ad
        // type-ref: com.facebook.ads.Ad
        // field-ref: java.lang.Void->TYPE:java.lang.Class
        // field-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderFallback$1->val$loadMethods:java.util.List
        // field-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderFallback$1->val$apiProxyToAdMap:java.util.Map
        // field-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderFallback$1->val$loadWithConfigMethods:java.util.List
        // field-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderFallback$1->val$apiProxyToAdMap:java.util.Map
        // field-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderFallback$1->val$withListenerMethods:java.util.List
        // field-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderFallback$1->val$loadConfigBuilderProxyToApiMap:java.util.Map
        // field-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderFallback$1->val$buildLoadConfigMethods:java.util.List
        // field-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderFallback$1->val$loadConfigBuilderProxyToApiMap:java.util.Map
        // field-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderFallback$1->val$createApiMethods:java.util.List
        // field-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderFallback$1->val$apiProxyToAdMap:java.util.Map
        // field-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderFallback$1->val$nativeAdCreateMethod:java.lang.reflect.Method
        // field-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderFallback$1->val$apiProxyToAdMap:java.util.Map
        // field-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderFallback$1->val$nativeBannerAdCreateMethod:java.lang.reflect.Method
        // field-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderFallback$1->val$apiProxyToAdMap:java.util.Map
        // invoke: java.lang.reflect.Method.getReturnType():java.lang.Class
        // invoke: java.lang.Class.isPrimitive():boolean
        // invoke: java.lang.reflect.Method.getReturnType():java.lang.Class
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFallback.access$100(java.lang.reflect.Method, java.lang.reflect.Method):boolean
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFallback.access$200(java.lang.Object, java.util.Map):boolean
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFallback.access$100(java.lang.reflect.Method, java.lang.reflect.Method):boolean
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFallback.access$200(java.lang.Object, java.util.Map):boolean
        // invoke: java.lang.reflect.Method.getReturnType():java.lang.Class
        // invoke: java.lang.reflect.Array.newInstance(java.lang.Class, int):java.lang.Object
        // invoke: java.lang.reflect.Array.get(java.lang.Object, int):java.lang.Object
        // invoke: java.lang.reflect.Method.getReturnType():java.lang.Class
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: java.lang.reflect.Method.getReturnType():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getInterfaces():java.lang.Class[]
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: java.lang.Class.getClassLoader():java.lang.ClassLoader
        // invoke: java.lang.reflect.Method.getReturnType():java.lang.Class
        // invoke: java.lang.reflect.Proxy.newProxyInstance(java.lang.ClassLoader, java.lang.Class[], java.lang.reflect.InvocationHandler):java.lang.Object
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFallback.access$100(java.lang.reflect.Method, java.lang.reflect.Method):boolean
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFallback.access$300():java.util.WeakHashMap
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.WeakHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFallback.access$100(java.lang.reflect.Method, java.lang.reflect.Method):boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFallback.access$100(java.lang.reflect.Method, java.lang.reflect.Method):boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFallback.access$100(java.lang.reflect.Method, java.lang.reflect.Method):boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFallback.access$100(java.lang.reflect.Method, java.lang.reflect.Method):boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
}
