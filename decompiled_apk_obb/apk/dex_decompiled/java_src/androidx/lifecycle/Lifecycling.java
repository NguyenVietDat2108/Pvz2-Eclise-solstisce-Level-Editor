package androidx.lifecycle;
// SourceFile: Lifecycling.java from classes.dex
public class Lifecycling {
    private static final int GENERATED_CALLBACK;
    private static final int REFLECTIVE_CALLBACK;
    private static java.util.Map sCallbackCache;
    private static java.util.Map sClassToAdapters;

    static <clinit>():void {
        // registers=1, insnsUnits=15, instructions=7, tries=0
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // field-ref: androidx.lifecycle.Lifecycling->sCallbackCache:java.util.Map
        // field-ref: androidx.lifecycle.Lifecycling->sClassToAdapters:java.util.Map
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.<init>():void
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    private static createGeneratedAdapter(java.lang.reflect.Constructor, java.lang.Object):androidx.lifecycle.GeneratedAdapter {
        // registers=4, insnsUnits=34, instructions=20, tries=1
        // type-ref: java.lang.Object[]
        // type-ref: androidx.lifecycle.GeneratedAdapter
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.reflect.Constructor.newInstance(java.lang.Object[]):java.lang.Object
        // invoke: java.lang.RuntimeException.<init>(java.lang.Throwable):void
        // invoke: java.lang.RuntimeException.<init>(java.lang.Throwable):void
        // invoke: java.lang.RuntimeException.<init>(java.lang.Throwable):void
    }
    private static generatedConstructor(java.lang.Class):java.lang.reflect.Constructor {
        // registers=5, insnsUnits=97, instructions=51, tries=1
        // const-string: ""
        // const-string: "."
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.Class.getPackage():java.lang.Package
        // invoke: java.lang.Class.getCanonicalName():java.lang.String
        // invoke: java.lang.Package.getName():java.lang.String
        // invoke: java.lang.String.isEmpty():boolean
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: androidx.lifecycle.Lifecycling.getAdapterName(java.lang.String):java.lang.String
        // invoke: java.lang.String.isEmpty():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: java.lang.Class.getDeclaredConstructor(java.lang.Class[]):java.lang.reflect.Constructor
        // invoke: java.lang.reflect.Constructor.isAccessible():boolean
        // invoke: java.lang.reflect.Constructor.setAccessible(boolean):void
        // invoke: java.lang.RuntimeException.<init>(java.lang.Throwable):void
    }
    public static getAdapterName(java.lang.String):java.lang.String {
        // registers=4, insnsUnits=26, instructions=12, tries=0
        // const-string: "."
        // const-string: "_"
        // const-string: "_LifecycleAdapter"
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.String.replace(java.lang.CharSequence, java.lang.CharSequence):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    static getCallback(java.lang.Object):androidx.lifecycle.GenericLifecycleObserver {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // type-ref: androidx.lifecycle.Lifecycling$1
        // invoke: androidx.lifecycle.Lifecycling.lifecycleEventObserver(java.lang.Object):androidx.lifecycle.LifecycleEventObserver
        // invoke: androidx.lifecycle.Lifecycling$1.<init>(androidx.lifecycle.LifecycleEventObserver):void
    }
    private static getObserverConstructorType(java.lang.Class):int {
        // registers=4, insnsUnits=29, instructions=15, tries=0
        // type-ref: java.lang.Integer
        // field-ref: androidx.lifecycle.Lifecycling->sCallbackCache:java.util.Map
        // field-ref: androidx.lifecycle.Lifecycling->sCallbackCache:java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: androidx.lifecycle.Lifecycling.resolveObserverCallbackType(java.lang.Class):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    private static isLifecycleParent(java.lang.Class):boolean {
        // registers=2, insnsUnits=14, instructions=9, tries=0
        // type-ref: androidx.lifecycle.LifecycleObserver
        // invoke: java.lang.Class.isAssignableFrom(java.lang.Class):boolean
    }
    static lifecycleEventObserver(java.lang.Object):androidx.lifecycle.LifecycleEventObserver {
        // registers=5, insnsUnits=117, instructions=62, tries=0
        // type-ref: androidx.lifecycle.LifecycleEventObserver
        // type-ref: androidx.lifecycle.FullLifecycleObserver
        // type-ref: androidx.lifecycle.FullLifecycleObserverAdapter
        // type-ref: androidx.lifecycle.FullLifecycleObserver
        // type-ref: androidx.lifecycle.LifecycleEventObserver
        // type-ref: androidx.lifecycle.FullLifecycleObserverAdapter
        // type-ref: androidx.lifecycle.FullLifecycleObserver
        // type-ref: androidx.lifecycle.LifecycleEventObserver
        // type-ref: java.util.List
        // type-ref: java.lang.reflect.Constructor
        // type-ref: androidx.lifecycle.SingleGeneratedAdapterObserver
        // type-ref: androidx.lifecycle.GeneratedAdapter[]
        // type-ref: java.lang.reflect.Constructor
        // type-ref: androidx.lifecycle.CompositeGeneratedAdaptersObserver
        // type-ref: androidx.lifecycle.ReflectiveGenericLifecycleObserver
        // field-ref: androidx.lifecycle.Lifecycling->sClassToAdapters:java.util.Map
        // invoke: androidx.lifecycle.FullLifecycleObserverAdapter.<init>(androidx.lifecycle.FullLifecycleObserver, androidx.lifecycle.LifecycleEventObserver):void
        // invoke: androidx.lifecycle.FullLifecycleObserverAdapter.<init>(androidx.lifecycle.FullLifecycleObserver, androidx.lifecycle.LifecycleEventObserver):void
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: androidx.lifecycle.Lifecycling.getObserverConstructorType(java.lang.Class):int
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: androidx.lifecycle.Lifecycling.createGeneratedAdapter(java.lang.reflect.Constructor, java.lang.Object):androidx.lifecycle.GeneratedAdapter
        // invoke: androidx.lifecycle.SingleGeneratedAdapterObserver.<init>(androidx.lifecycle.GeneratedAdapter):void
        // invoke: java.util.List.size():int
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: androidx.lifecycle.Lifecycling.createGeneratedAdapter(java.lang.reflect.Constructor, java.lang.Object):androidx.lifecycle.GeneratedAdapter
        // invoke: androidx.lifecycle.CompositeGeneratedAdaptersObserver.<init>(androidx.lifecycle.GeneratedAdapter[]):void
        // invoke: androidx.lifecycle.ReflectiveGenericLifecycleObserver.<init>(java.lang.Object):void
    }
    private static resolveObserverCallbackType(java.lang.Class):int {
        // registers=9, insnsUnits=119, instructions=64, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: java.util.Collection
        // type-ref: java.util.ArrayList
        // type-ref: java.util.Collection
        // field-ref: androidx.lifecycle.Lifecycling->sClassToAdapters:java.util.Map
        // field-ref: androidx.lifecycle.ClassesInfoCache->sInstance:androidx.lifecycle.ClassesInfoCache
        // field-ref: androidx.lifecycle.Lifecycling->sClassToAdapters:java.util.Map
        // field-ref: androidx.lifecycle.Lifecycling->sClassToAdapters:java.util.Map
        // field-ref: androidx.lifecycle.Lifecycling->sClassToAdapters:java.util.Map
        // invoke: java.lang.Class.getCanonicalName():java.lang.String
        // invoke: androidx.lifecycle.Lifecycling.generatedConstructor(java.lang.Class):java.lang.reflect.Constructor
        // invoke: java.util.Collections.singletonList(java.lang.Object):java.util.List
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.lifecycle.ClassesInfoCache.hasLifecycleMethods(java.lang.Class):boolean
        // invoke: java.lang.Class.getSuperclass():java.lang.Class
        // invoke: androidx.lifecycle.Lifecycling.isLifecycleParent(java.lang.Class):boolean
        // invoke: androidx.lifecycle.Lifecycling.getObserverConstructorType(java.lang.Class):int
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
        // invoke: java.lang.Class.getInterfaces():java.lang.Class[]
        // invoke: androidx.lifecycle.Lifecycling.isLifecycleParent(java.lang.Class):boolean
        // invoke: androidx.lifecycle.Lifecycling.getObserverConstructorType(java.lang.Class):int
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.List.addAll(java.util.Collection):boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
}
