package androidx.lifecycle;
// SourceFile: ClassesInfoCache.java from classes.dex
final class ClassesInfoCache {
    private static final int CALL_TYPE_NO_ARG;
    private static final int CALL_TYPE_PROVIDER;
    private static final int CALL_TYPE_PROVIDER_WITH_EVENT;
    static androidx.lifecycle.ClassesInfoCache sInstance;
    private final java.util.Map mCallbackMap;
    private final java.util.Map mHasLifecycleMethods;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: androidx.lifecycle.ClassesInfoCache
        // field-ref: androidx.lifecycle.ClassesInfoCache->sInstance:androidx.lifecycle.ClassesInfoCache
        // invoke: androidx.lifecycle.ClassesInfoCache.<init>():void
    }
    <init>():void {
        // registers=2, insnsUnits=18, instructions=8, tries=0
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // field-ref: androidx.lifecycle.ClassesInfoCache->mCallbackMap:java.util.Map
        // field-ref: androidx.lifecycle.ClassesInfoCache->mHasLifecycleMethods:java.util.Map
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.<init>():void
    }
    private createInfo(java.lang.Class, java.lang.reflect.Method[]):androidx.lifecycle.ClassesInfoCache$CallbackInfo {
        // registers=14, insnsUnits=215, instructions=115, tries=0
        // const-string: "invalid parameter type. Must be one and instanceof LifecycleOwner"
        // const-string: "Second arg is supported only for ON_ANY value"
        // const-string: "invalid parameter type. second arg must be an event"
        // const-string: "cannot have more than 2 params"
        // type-ref: java.util.HashMap
        // type-ref: java.util.Map$Entry
        // type-ref: androidx.lifecycle.ClassesInfoCache$MethodReference
        // type-ref: androidx.lifecycle.Lifecycle$Event
        // type-ref: androidx.lifecycle.OnLifecycleEvent
        // type-ref: androidx.lifecycle.OnLifecycleEvent
        // type-ref: androidx.lifecycle.LifecycleOwner
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: androidx.lifecycle.Lifecycle$Event
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: androidx.lifecycle.ClassesInfoCache$MethodReference
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: androidx.lifecycle.ClassesInfoCache$CallbackInfo
        // field-ref: androidx.lifecycle.ClassesInfoCache$CallbackInfo->mHandlerToEvent:java.util.Map
        // field-ref: androidx.lifecycle.ClassesInfoCache$CallbackInfo->mHandlerToEvent:java.util.Map
        // field-ref: androidx.lifecycle.Lifecycle$Event->ON_ANY:androidx.lifecycle.Lifecycle$Event
        // field-ref: androidx.lifecycle.ClassesInfoCache->mCallbackMap:java.util.Map
        // field-ref: androidx.lifecycle.ClassesInfoCache->mHasLifecycleMethods:java.util.Map
        // invoke: java.lang.Class.getSuperclass():java.lang.Class
        // invoke: java.util.HashMap.<init>():void
        // invoke: androidx.lifecycle.ClassesInfoCache.getInfo(java.lang.Class):androidx.lifecycle.ClassesInfoCache$CallbackInfo
        // invoke: java.util.Map.putAll(java.util.Map):void
        // invoke: java.lang.Class.getInterfaces():java.lang.Class[]
        // invoke: androidx.lifecycle.ClassesInfoCache.getInfo(java.lang.Class):androidx.lifecycle.ClassesInfoCache$CallbackInfo
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: androidx.lifecycle.ClassesInfoCache.verifyAndPutHandler(java.util.Map, androidx.lifecycle.ClassesInfoCache$MethodReference, androidx.lifecycle.Lifecycle$Event, java.lang.Class):void
        // invoke: androidx.lifecycle.ClassesInfoCache.getDeclaredMethods(java.lang.Class):java.lang.reflect.Method[]
        // invoke: java.lang.reflect.Method.getAnnotation(java.lang.Class):java.lang.annotation.Annotation
        // invoke: java.lang.reflect.Method.getParameterTypes():java.lang.Class[]
        // invoke: java.lang.Class.isAssignableFrom(java.lang.Class):boolean
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: androidx.lifecycle.OnLifecycleEvent.value():androidx.lifecycle.Lifecycle$Event
        // invoke: java.lang.Class.isAssignableFrom(java.lang.Class):boolean
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: androidx.lifecycle.ClassesInfoCache$MethodReference.<init>(int, java.lang.reflect.Method):void
        // invoke: androidx.lifecycle.ClassesInfoCache.verifyAndPutHandler(java.util.Map, androidx.lifecycle.ClassesInfoCache$MethodReference, androidx.lifecycle.Lifecycle$Event, java.lang.Class):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: androidx.lifecycle.ClassesInfoCache$CallbackInfo.<init>(java.util.Map):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    private getDeclaredMethods(java.lang.Class):java.lang.reflect.Method[] {
        // registers=4, insnsUnits=14, instructions=8, tries=1
        // const-string: "The observer class has some methods that use newer APIs which are not available in the current OS version. Lifecycles cannot access even other methods so you should make sure that your observer classes only access framework classes that are available in your min API level OR use lifecycle:compiler annotation processor."
        // type-ref: java.lang.IllegalArgumentException
        // invoke: java.lang.Class.getDeclaredMethods():java.lang.reflect.Method[]
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String, java.lang.Throwable):void
    }
    private verifyAndPutHandler(java.util.Map, androidx.lifecycle.ClassesInfoCache$MethodReference, androidx.lifecycle.Lifecycle$Event, java.lang.Class):void {
        // registers=8, insnsUnits=74, instructions=33, tries=0
        // const-string: "Method "
        // const-string: " in "
        // const-string: " already declared with different @OnLifecycleEvent value: previous value "
        // const-string: ", new value "
        // type-ref: androidx.lifecycle.Lifecycle$Event
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.lifecycle.ClassesInfoCache$MethodReference->mMethod:java.lang.reflect.Method
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.reflect.Method.getName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    getInfo(java.lang.Class):androidx.lifecycle.ClassesInfoCache$CallbackInfo {
        // registers=3, insnsUnits=17, instructions=10, tries=0
        // type-ref: androidx.lifecycle.ClassesInfoCache$CallbackInfo
        // field-ref: androidx.lifecycle.ClassesInfoCache->mCallbackMap:java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: androidx.lifecycle.ClassesInfoCache.createInfo(java.lang.Class, java.lang.reflect.Method[]):androidx.lifecycle.ClassesInfoCache$CallbackInfo
    }
    hasLifecycleMethods(java.lang.Class):boolean {
        // registers=8, insnsUnits=54, instructions=30, tries=0
        // type-ref: java.lang.Boolean
        // type-ref: androidx.lifecycle.OnLifecycleEvent
        // type-ref: androidx.lifecycle.OnLifecycleEvent
        // field-ref: androidx.lifecycle.ClassesInfoCache->mHasLifecycleMethods:java.util.Map
        // field-ref: androidx.lifecycle.ClassesInfoCache->mHasLifecycleMethods:java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: androidx.lifecycle.ClassesInfoCache.getDeclaredMethods(java.lang.Class):java.lang.reflect.Method[]
        // invoke: java.lang.reflect.Method.getAnnotation(java.lang.Class):java.lang.annotation.Annotation
        // invoke: androidx.lifecycle.ClassesInfoCache.createInfo(java.lang.Class, java.lang.reflect.Method[]):androidx.lifecycle.ClassesInfoCache$CallbackInfo
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
}
