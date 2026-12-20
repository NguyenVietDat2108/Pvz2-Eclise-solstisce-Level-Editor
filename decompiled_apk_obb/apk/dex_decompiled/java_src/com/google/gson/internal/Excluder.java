package com.google.gson.internal;
// SourceFile: Excluder.java from classes2.dex
public final class Excluder implements com.google.gson.TypeAdapterFactory, java.lang.Cloneable {
    public static final com.google.gson.internal.Excluder DEFAULT;
    private static final double IGNORE_VERSIONS;
    private java.util.List deserializationStrategies;
    private int modifiers;
    private boolean requireExpose;
    private java.util.List serializationStrategies;
    private boolean serializeInnerClasses;
    private double version;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.gson.internal.Excluder
        // field-ref: com.google.gson.internal.Excluder->DEFAULT:com.google.gson.internal.Excluder
        // invoke: com.google.gson.internal.Excluder.<init>():void
    }
    public <init>():void {
        // registers=3, insnsUnits=27, instructions=14, tries=0
        // field-ref: com.google.gson.internal.Excluder->version:double
        // field-ref: com.google.gson.internal.Excluder->modifiers:int
        // field-ref: com.google.gson.internal.Excluder->serializeInnerClasses:boolean
        // field-ref: com.google.gson.internal.Excluder->serializationStrategies:java.util.List
        // field-ref: com.google.gson.internal.Excluder->deserializationStrategies:java.util.List
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.Collections.emptyList():java.util.List
        // invoke: java.util.Collections.emptyList():java.util.List
    }
    private excludeClassChecks(java.lang.Class):boolean {
        // registers=8, insnsUnits=52, instructions=29, tries=0
        // type-ref: com.google.gson.annotations.Since
        // type-ref: com.google.gson.annotations.Since
        // type-ref: com.google.gson.annotations.Until
        // type-ref: com.google.gson.annotations.Until
        // field-ref: com.google.gson.internal.Excluder->version:double
        // field-ref: com.google.gson.internal.Excluder->serializeInnerClasses:boolean
        // invoke: java.lang.Class.getAnnotation(java.lang.Class):java.lang.annotation.Annotation
        // invoke: java.lang.Class.getAnnotation(java.lang.Class):java.lang.annotation.Annotation
        // invoke: com.google.gson.internal.Excluder.isValidVersion(com.google.gson.annotations.Since, com.google.gson.annotations.Until):boolean
        // invoke: com.google.gson.internal.Excluder.isInnerClass(java.lang.Class):boolean
        // invoke: com.google.gson.internal.Excluder.isAnonymousOrLocal(java.lang.Class):boolean
    }
    private excludeClassInStrategy(java.lang.Class, boolean):boolean {
        // registers=4, insnsUnits=33, instructions=19, tries=0
        // type-ref: com.google.gson.ExclusionStrategy
        // field-ref: com.google.gson.internal.Excluder->serializationStrategies:java.util.List
        // field-ref: com.google.gson.internal.Excluder->deserializationStrategies:java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.gson.ExclusionStrategy.shouldSkipClass(java.lang.Class):boolean
    }
    private isAnonymousOrLocal(java.lang.Class):boolean {
        // registers=3, insnsUnits=24, instructions=14, tries=0
        // type-ref: java.lang.Enum
        // invoke: java.lang.Class.isAssignableFrom(java.lang.Class):boolean
        // invoke: java.lang.Class.isAnonymousClass():boolean
        // invoke: java.lang.Class.isLocalClass():boolean
    }
    private isInnerClass(java.lang.Class):boolean {
        // registers=3, insnsUnits=16, instructions=10, tries=0
        // invoke: java.lang.Class.isMemberClass():boolean
        // invoke: com.google.gson.internal.Excluder.isStatic(java.lang.Class):boolean
    }
    private isStatic(java.lang.Class):boolean {
        // registers=2, insnsUnits=12, instructions=8, tries=0
        // invoke: java.lang.Class.getModifiers():int
    }
    private isValidSince(com.google.gson.annotations.Since):boolean {
        // registers=6, insnsUnits=16, instructions=10, tries=0
        // field-ref: com.google.gson.internal.Excluder->version:double
        // invoke: com.google.gson.annotations.Since.value():double
    }
    private isValidUntil(com.google.gson.annotations.Until):boolean {
        // registers=6, insnsUnits=16, instructions=10, tries=0
        // field-ref: com.google.gson.internal.Excluder->version:double
        // invoke: com.google.gson.annotations.Until.value():double
    }
    private isValidVersion(com.google.gson.annotations.Since, com.google.gson.annotations.Until):boolean {
        // registers=3, insnsUnits=16, instructions=10, tries=0
        // invoke: com.google.gson.internal.Excluder.isValidSince(com.google.gson.annotations.Since):boolean
        // invoke: com.google.gson.internal.Excluder.isValidUntil(com.google.gson.annotations.Until):boolean
    }
    protected clone():com.google.gson.internal.Excluder {
        // registers=3, insnsUnits=14, instructions=8, tries=1
        // type-ref: com.google.gson.internal.Excluder
        // type-ref: java.lang.AssertionError
        // invoke: java.lang.Object.clone():java.lang.Object
        // invoke: java.lang.AssertionError.<init>(java.lang.Object):void
    }
    protected clone():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.gson.internal.Excluder.clone():com.google.gson.internal.Excluder
    }
    public create(com.google.gson.Gson, com.google.gson.reflect.TypeToken):com.google.gson.TypeAdapter {
        // registers=14, insnsUnits=50, instructions=33, tries=0
        // type-ref: com.google.gson.internal.Excluder$1
        // invoke: com.google.gson.reflect.TypeToken.getRawType():java.lang.Class
        // invoke: com.google.gson.internal.Excluder.excludeClassChecks(java.lang.Class):boolean
        // invoke: com.google.gson.internal.Excluder.excludeClassInStrategy(java.lang.Class, boolean):boolean
        // invoke: com.google.gson.internal.Excluder.excludeClassInStrategy(java.lang.Class, boolean):boolean
        // invoke: com.google.gson.internal.Excluder$1.<init>(com.google.gson.internal.Excluder, boolean, boolean, com.google.gson.Gson, com.google.gson.reflect.TypeToken):void
    }
    public disableInnerClassSerialization():com.google.gson.internal.Excluder {
        // registers=3, insnsUnits=8, instructions=5, tries=0
        // field-ref: com.google.gson.internal.Excluder->serializeInnerClasses:boolean
        // invoke: com.google.gson.internal.Excluder.clone():com.google.gson.internal.Excluder
    }
    public excludeClass(java.lang.Class, boolean):boolean {
        // registers=4, insnsUnits=17, instructions=11, tries=0
        // invoke: com.google.gson.internal.Excluder.excludeClassChecks(java.lang.Class):boolean
        // invoke: com.google.gson.internal.Excluder.excludeClassInStrategy(java.lang.Class, boolean):boolean
    }
    public excludeField(java.lang.reflect.Field, boolean):boolean {
        // registers=9, insnsUnits=148, instructions=80, tries=0
        // type-ref: com.google.gson.annotations.Since
        // type-ref: com.google.gson.annotations.Since
        // type-ref: com.google.gson.annotations.Until
        // type-ref: com.google.gson.annotations.Until
        // type-ref: com.google.gson.annotations.Expose
        // type-ref: com.google.gson.annotations.Expose
        // type-ref: com.google.gson.FieldAttributes
        // type-ref: com.google.gson.ExclusionStrategy
        // field-ref: com.google.gson.internal.Excluder->modifiers:int
        // field-ref: com.google.gson.internal.Excluder->version:double
        // field-ref: com.google.gson.internal.Excluder->requireExpose:boolean
        // field-ref: com.google.gson.internal.Excluder->serializeInnerClasses:boolean
        // field-ref: com.google.gson.internal.Excluder->serializationStrategies:java.util.List
        // field-ref: com.google.gson.internal.Excluder->deserializationStrategies:java.util.List
        // invoke: java.lang.reflect.Field.getModifiers():int
        // invoke: java.lang.reflect.Field.getAnnotation(java.lang.Class):java.lang.annotation.Annotation
        // invoke: java.lang.reflect.Field.getAnnotation(java.lang.Class):java.lang.annotation.Annotation
        // invoke: com.google.gson.internal.Excluder.isValidVersion(com.google.gson.annotations.Since, com.google.gson.annotations.Until):boolean
        // invoke: java.lang.reflect.Field.isSynthetic():boolean
        // invoke: java.lang.reflect.Field.getAnnotation(java.lang.Class):java.lang.annotation.Annotation
        // invoke: com.google.gson.annotations.Expose.serialize():boolean
        // invoke: com.google.gson.annotations.Expose.deserialize():boolean
        // invoke: java.lang.reflect.Field.getType():java.lang.Class
        // invoke: com.google.gson.internal.Excluder.isInnerClass(java.lang.Class):boolean
        // invoke: java.lang.reflect.Field.getType():java.lang.Class
        // invoke: com.google.gson.internal.Excluder.isAnonymousOrLocal(java.lang.Class):boolean
        // invoke: java.util.List.isEmpty():boolean
        // invoke: com.google.gson.FieldAttributes.<init>(java.lang.reflect.Field):void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.gson.ExclusionStrategy.shouldSkipField(com.google.gson.FieldAttributes):boolean
    }
    public excludeFieldsWithoutExposeAnnotation():com.google.gson.internal.Excluder {
        // registers=3, insnsUnits=8, instructions=5, tries=0
        // field-ref: com.google.gson.internal.Excluder->requireExpose:boolean
        // invoke: com.google.gson.internal.Excluder.clone():com.google.gson.internal.Excluder
    }
    public withExclusionStrategy(com.google.gson.ExclusionStrategy, boolean, boolean):com.google.gson.internal.Excluder {
        // registers=6, insnsUnits=33, instructions=15, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // field-ref: com.google.gson.internal.Excluder->serializationStrategies:java.util.List
        // field-ref: com.google.gson.internal.Excluder->serializationStrategies:java.util.List
        // field-ref: com.google.gson.internal.Excluder->deserializationStrategies:java.util.List
        // field-ref: com.google.gson.internal.Excluder->deserializationStrategies:java.util.List
        // invoke: com.google.gson.internal.Excluder.clone():com.google.gson.internal.Excluder
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public withModifiers(int[]):com.google.gson.internal.Excluder {
        // registers=7, insnsUnits=21, instructions=13, tries=0
        // field-ref: com.google.gson.internal.Excluder->modifiers:int
        // field-ref: com.google.gson.internal.Excluder->modifiers:int
        // field-ref: com.google.gson.internal.Excluder->modifiers:int
        // invoke: com.google.gson.internal.Excluder.clone():com.google.gson.internal.Excluder
    }
    public withVersion(double):com.google.gson.internal.Excluder {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.gson.internal.Excluder->version:double
        // invoke: com.google.gson.internal.Excluder.clone():com.google.gson.internal.Excluder
    }
}
