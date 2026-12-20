package com.google.gson.internal;
// SourceFile: ConstructorConstructor.java from classes2.dex
public final class ConstructorConstructor {
    private final com.google.gson.internal.reflect.ReflectionAccessor accessor;
    private final java.util.Map instanceCreators;

    public <init>(java.util.Map):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.gson.internal.ConstructorConstructor->accessor:com.google.gson.internal.reflect.ReflectionAccessor
        // field-ref: com.google.gson.internal.ConstructorConstructor->instanceCreators:java.util.Map
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.gson.internal.reflect.ReflectionAccessor.getInstance():com.google.gson.internal.reflect.ReflectionAccessor
    }
    private newDefaultConstructor(java.lang.Class):com.google.gson.internal.ObjectConstructor {
        // registers=3, insnsUnits=26, instructions=14, tries=1
        // type-ref: java.lang.Class[]
        // type-ref: com.google.gson.internal.ConstructorConstructor$3
        // field-ref: com.google.gson.internal.ConstructorConstructor->accessor:com.google.gson.internal.reflect.ReflectionAccessor
        // invoke: java.lang.Class.getDeclaredConstructor(java.lang.Class[]):java.lang.reflect.Constructor
        // invoke: java.lang.reflect.Constructor.isAccessible():boolean
        // invoke: com.google.gson.internal.reflect.ReflectionAccessor.makeAccessible(java.lang.reflect.AccessibleObject):void
        // invoke: com.google.gson.internal.ConstructorConstructor$3.<init>(com.google.gson.internal.ConstructorConstructor, java.lang.reflect.Constructor):void
    }
    private newDefaultImplementationConstructor(java.lang.reflect.Type, java.lang.Class):com.google.gson.internal.ObjectConstructor {
        // registers=4, insnsUnits=163, instructions=83, tries=0
        // type-ref: java.util.Collection
        // type-ref: java.util.SortedSet
        // type-ref: com.google.gson.internal.ConstructorConstructor$4
        // type-ref: java.util.EnumSet
        // type-ref: com.google.gson.internal.ConstructorConstructor$5
        // type-ref: java.util.Set
        // type-ref: com.google.gson.internal.ConstructorConstructor$6
        // type-ref: java.util.Queue
        // type-ref: com.google.gson.internal.ConstructorConstructor$7
        // type-ref: com.google.gson.internal.ConstructorConstructor$8
        // type-ref: java.util.Map
        // type-ref: java.util.concurrent.ConcurrentNavigableMap
        // type-ref: com.google.gson.internal.ConstructorConstructor$9
        // type-ref: java.util.concurrent.ConcurrentMap
        // type-ref: com.google.gson.internal.ConstructorConstructor$10
        // type-ref: java.util.SortedMap
        // type-ref: com.google.gson.internal.ConstructorConstructor$11
        // type-ref: java.lang.reflect.ParameterizedType
        // type-ref: java.lang.String
        // type-ref: java.lang.reflect.ParameterizedType
        // type-ref: com.google.gson.internal.ConstructorConstructor$12
        // type-ref: com.google.gson.internal.ConstructorConstructor$13
        // invoke: java.lang.Class.isAssignableFrom(java.lang.Class):boolean
        // invoke: java.lang.Class.isAssignableFrom(java.lang.Class):boolean
        // invoke: com.google.gson.internal.ConstructorConstructor$4.<init>(com.google.gson.internal.ConstructorConstructor):void
        // invoke: java.lang.Class.isAssignableFrom(java.lang.Class):boolean
        // invoke: com.google.gson.internal.ConstructorConstructor$5.<init>(com.google.gson.internal.ConstructorConstructor, java.lang.reflect.Type):void
        // invoke: java.lang.Class.isAssignableFrom(java.lang.Class):boolean
        // invoke: com.google.gson.internal.ConstructorConstructor$6.<init>(com.google.gson.internal.ConstructorConstructor):void
        // invoke: java.lang.Class.isAssignableFrom(java.lang.Class):boolean
        // invoke: com.google.gson.internal.ConstructorConstructor$7.<init>(com.google.gson.internal.ConstructorConstructor):void
        // invoke: com.google.gson.internal.ConstructorConstructor$8.<init>(com.google.gson.internal.ConstructorConstructor):void
        // invoke: java.lang.Class.isAssignableFrom(java.lang.Class):boolean
        // invoke: java.lang.Class.isAssignableFrom(java.lang.Class):boolean
        // invoke: com.google.gson.internal.ConstructorConstructor$9.<init>(com.google.gson.internal.ConstructorConstructor):void
        // invoke: java.lang.Class.isAssignableFrom(java.lang.Class):boolean
        // invoke: com.google.gson.internal.ConstructorConstructor$10.<init>(com.google.gson.internal.ConstructorConstructor):void
        // invoke: java.lang.Class.isAssignableFrom(java.lang.Class):boolean
        // invoke: com.google.gson.internal.ConstructorConstructor$11.<init>(com.google.gson.internal.ConstructorConstructor):void
        // invoke: java.lang.reflect.ParameterizedType.getActualTypeArguments():java.lang.reflect.Type[]
        // invoke: com.google.gson.reflect.TypeToken.get(java.lang.reflect.Type):com.google.gson.reflect.TypeToken
        // invoke: com.google.gson.reflect.TypeToken.getRawType():java.lang.Class
        // invoke: java.lang.Class.isAssignableFrom(java.lang.Class):boolean
        // invoke: com.google.gson.internal.ConstructorConstructor$12.<init>(com.google.gson.internal.ConstructorConstructor):void
        // invoke: com.google.gson.internal.ConstructorConstructor$13.<init>(com.google.gson.internal.ConstructorConstructor):void
    }
    private newUnsafeAllocator(java.lang.reflect.Type, java.lang.Class):com.google.gson.internal.ObjectConstructor {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.gson.internal.ConstructorConstructor$14
        // invoke: com.google.gson.internal.ConstructorConstructor$14.<init>(com.google.gson.internal.ConstructorConstructor, java.lang.Class, java.lang.reflect.Type):void
    }
    public get(com.google.gson.reflect.TypeToken):com.google.gson.internal.ObjectConstructor {
        // registers=4, insnsUnits=59, instructions=31, tries=0
        // type-ref: com.google.gson.InstanceCreator
        // type-ref: com.google.gson.internal.ConstructorConstructor$1
        // type-ref: com.google.gson.InstanceCreator
        // type-ref: com.google.gson.internal.ConstructorConstructor$2
        // field-ref: com.google.gson.internal.ConstructorConstructor->instanceCreators:java.util.Map
        // field-ref: com.google.gson.internal.ConstructorConstructor->instanceCreators:java.util.Map
        // invoke: com.google.gson.reflect.TypeToken.getType():java.lang.reflect.Type
        // invoke: com.google.gson.reflect.TypeToken.getRawType():java.lang.Class
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.google.gson.internal.ConstructorConstructor$1.<init>(com.google.gson.internal.ConstructorConstructor, com.google.gson.InstanceCreator, java.lang.reflect.Type):void
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.google.gson.internal.ConstructorConstructor$2.<init>(com.google.gson.internal.ConstructorConstructor, com.google.gson.InstanceCreator, java.lang.reflect.Type):void
        // invoke: com.google.gson.internal.ConstructorConstructor.newDefaultConstructor(java.lang.Class):com.google.gson.internal.ObjectConstructor
        // invoke: com.google.gson.internal.ConstructorConstructor.newDefaultImplementationConstructor(java.lang.reflect.Type, java.lang.Class):com.google.gson.internal.ObjectConstructor
        // invoke: com.google.gson.internal.ConstructorConstructor.newUnsafeAllocator(java.lang.reflect.Type, java.lang.Class):com.google.gson.internal.ObjectConstructor
    }
    public toString():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.gson.internal.ConstructorConstructor->instanceCreators:java.util.Map
        // invoke: java.lang.Object.toString():java.lang.String
    }
}
