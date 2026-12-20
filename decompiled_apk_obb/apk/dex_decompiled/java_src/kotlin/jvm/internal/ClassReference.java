package kotlin.jvm.internal;
// SourceFile: ClassReference.kt from classes2.dex
public final class ClassReference implements kotlin.reflect.KClass, kotlin.jvm.internal.ClassBasedDeclarationContainer {
    public static final kotlin.jvm.internal.ClassReference$Companion Companion;
    private static final java.util.Map FUNCTION_CLASSES;
    private static final java.util.HashMap classFqNames;
    private static final java.util.HashMap primitiveFqNames;
    private static final java.util.HashMap primitiveWrapperFqNames;
    private static final java.util.Map simpleNames;
    private final java.lang.Class jClass;

    static <clinit>():void {
        // registers=13, insnsUnits=688, instructions=323, tries=0
        // const-string: "boolean"
        // const-string: "kotlin.Boolean"
        // const-string: "char"
        // const-string: "kotlin.Char"
        // const-string: "byte"
        // const-string: "kotlin.Byte"
        // const-string: "short"
        // const-string: "kotlin.Short"
        // const-string: "int"
        // const-string: "kotlin.Int"
        // const-string: "float"
        // const-string: "kotlin.Float"
        // const-string: "long"
        // const-string: "kotlin.Long"
        // const-string: "double"
        // const-string: "kotlin.Double"
        // const-string: "java.lang.Boolean"
        // const-string: "java.lang.Character"
        // const-string: "java.lang.Byte"
        // const-string: "java.lang.Short"
        // const-string: "java.lang.Integer"
        // const-string: "java.lang.Float"
        // const-string: "java.lang.Long"
        // const-string: "java.lang.Double"
        // const-string: "java.lang.Object"
        // const-string: "kotlin.Any"
        // const-string: "java.lang.String"
        // const-string: "kotlin.String"
        // const-string: "java.lang.CharSequence"
        // const-string: "kotlin.CharSequence"
        // const-string: "java.lang.Throwable"
        // const-string: "kotlin.Throwable"
        // const-string: "java.lang.Cloneable"
        // const-string: "kotlin.Cloneable"
        // const-string: "java.lang.Number"
        // const-string: "kotlin.Number"
        // const-string: "java.lang.Comparable"
        // const-string: "kotlin.Comparable"
        // const-string: "java.lang.Enum"
        // const-string: "kotlin.Enum"
        // const-string: "java.lang.annotation.Annotation"
        // const-string: "kotlin.Annotation"
        // const-string: "java.lang.Iterable"
        // const-string: "kotlin.collections.Iterable"
        // const-string: "java.util.Iterator"
        // const-string: "kotlin.collections.Iterator"
        // const-string: "java.util.Collection"
        // const-string: "kotlin.collections.Collection"
        // const-string: "java.util.List"
        // const-string: "kotlin.collections.List"
        // const-string: "java.util.Set"
        // const-string: "kotlin.collections.Set"
        // const-string: "java.util.ListIterator"
        // const-string: "kotlin.collections.ListIterator"
        // const-string: "java.util.Map"
        // const-string: "kotlin.collections.Map"
        // const-string: "java.util.Map$Entry"
        // const-string: "kotlin.collections.Map.Entry"
        // const-string: "kotlin.jvm.internal.StringCompanionObject"
        // const-string: "kotlin.String.Companion"
        // const-string: "kotlin.jvm.internal.EnumCompanionObject"
        // const-string: "kotlin.Enum.Companion"
        // const-string: "primitiveFqNames.values"
        // const-string: "kotlin.jvm.internal."
        // const-string: "kotlinName"
        // const-string: "CompanionObject"
        // const-string: ".Companion"
        // const-string: "kotlin.Function"
        // type-ref: kotlin.jvm.internal.ClassReference$Companion
        // type-ref: java.lang.Class[]
        // type-ref: kotlin.jvm.functions.Function0
        // type-ref: kotlin.jvm.functions.Function1
        // type-ref: kotlin.jvm.functions.Function2
        // type-ref: kotlin.jvm.functions.Function3
        // type-ref: kotlin.jvm.functions.Function4
        // type-ref: kotlin.jvm.functions.Function5
        // type-ref: kotlin.jvm.functions.Function6
        // type-ref: kotlin.jvm.functions.Function7
        // type-ref: kotlin.jvm.functions.Function8
        // type-ref: kotlin.jvm.functions.Function9
        // type-ref: kotlin.jvm.functions.Function10
        // type-ref: kotlin.jvm.functions.Function11
        // type-ref: kotlin.jvm.functions.Function12
        // type-ref: kotlin.jvm.functions.Function13
        // type-ref: kotlin.jvm.functions.Function14
        // type-ref: kotlin.jvm.functions.Function15
        // type-ref: kotlin.jvm.functions.Function16
        // type-ref: kotlin.jvm.functions.Function17
        // type-ref: kotlin.jvm.functions.Function18
        // type-ref: kotlin.jvm.functions.Function19
        // type-ref: kotlin.jvm.functions.Function20
        // type-ref: kotlin.jvm.functions.Function21
        // type-ref: kotlin.jvm.functions.Function22
        // type-ref: java.lang.Iterable
        // type-ref: java.util.ArrayList
        // type-ref: java.util.Collection
        // type-ref: java.lang.Class
        // type-ref: java.util.List
        // type-ref: java.lang.Iterable
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // type-ref: java.util.Map
        // type-ref: java.util.Map
        // type-ref: java.lang.Iterable
        // type-ref: java.util.Map
        // type-ref: java.lang.String
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.util.Map
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.Class
        // type-ref: java.lang.Number
        // type-ref: java.lang.StringBuilder
        // type-ref: java.util.Map
        // type-ref: java.util.LinkedHashMap
        // type-ref: java.util.Map
        // type-ref: java.lang.Iterable
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.String
        // field-ref: kotlin.jvm.internal.ClassReference->Companion:kotlin.jvm.internal.ClassReference$Companion
        // field-ref: kotlin.jvm.internal.ClassReference->FUNCTION_CLASSES:java.util.Map
        // field-ref: kotlin.jvm.internal.ClassReference->primitiveFqNames:java.util.HashMap
        // field-ref: kotlin.jvm.internal.ClassReference->primitiveWrapperFqNames:java.util.HashMap
        // field-ref: kotlin.jvm.internal.ClassReference->FUNCTION_CLASSES:java.util.Map
        // field-ref: kotlin.jvm.internal.ClassReference->classFqNames:java.util.HashMap
        // field-ref: kotlin.jvm.internal.ClassReference->simpleNames:java.util.Map
        // invoke: kotlin.jvm.internal.ClassReference$Companion.<init>(kotlin.jvm.internal.DefaultConstructorMarker):void
        // invoke: kotlin.collections.CollectionsKt.listOf(java.lang.Object[]):java.util.List
        // invoke: kotlin.collections.CollectionsKt.collectionSizeOrDefault(java.lang.Iterable, int):int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.collections.CollectionsKt.throwIndexOverflow():void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: kotlin.TuplesKt.to(java.lang.Object, java.lang.Object):kotlin.Pair
        // invoke: java.util.Collection.add(java.lang.Object):boolean
        // invoke: kotlin.collections.MapsKt.toMap(java.lang.Iterable):java.util.Map
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.putAll(java.util.Map):void
        // invoke: java.util.HashMap.putAll(java.util.Map):void
        // invoke: java.util.HashMap.values():java.util.Collection
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.StringsKt.substringAfterLast$default(java.lang.String, char, java.lang.String, int, java.lang.Object):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: kotlin.TuplesKt.to(java.lang.Object, java.lang.Object):kotlin.Pair
        // invoke: kotlin.Pair.getFirst():java.lang.Object
        // invoke: kotlin.Pair.getSecond():java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.lang.Number.intValue():int
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.size():int
        // invoke: kotlin.collections.MapsKt.mapCapacity(int):int
        // invoke: java.util.LinkedHashMap.<init>(int):void
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: kotlin.text.StringsKt.substringAfterLast$default(java.lang.String, char, java.lang.String, int, java.lang.Object):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public <init>(java.lang.Class):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // const-string: "jClass"
        // field-ref: kotlin.jvm.internal.ClassReference->jClass:java.lang.Class
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Object.<init>():void
    }
    public static final access$getClassFqNames$cp():java.util.HashMap {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.jvm.internal.ClassReference->classFqNames:java.util.HashMap
    }
    public static final access$getFUNCTION_CLASSES$cp():java.util.Map {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.jvm.internal.ClassReference->FUNCTION_CLASSES:java.util.Map
    }
    public static final access$getSimpleNames$cp():java.util.Map {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.jvm.internal.ClassReference->simpleNames:java.util.Map
    }
    private final error():java.lang.Void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // type-ref: kotlin.jvm.KotlinReflectionNotSupportedError
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.KotlinReflectionNotSupportedError.<init>():void
    }
    public static getSealedSubclasses$annotations():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public static getSupertypes$annotations():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public static getTypeParameters$annotations():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public static getVisibility$annotations():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public static isAbstract$annotations():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public static isCompanion$annotations():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public static isData$annotations():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public static isFinal$annotations():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public static isFun$annotations():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public static isInner$annotations():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public static isOpen$annotations():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public static isSealed$annotations():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public static isValue$annotations():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public equals(java.lang.Object):boolean {
        // registers=3, insnsUnits=24, instructions=14, tries=0
        // type-ref: kotlin.jvm.internal.ClassReference
        // type-ref: kotlin.reflect.KClass
        // invoke: kotlin.jvm.JvmClassMappingKt.getJavaObjectType(kotlin.reflect.KClass):java.lang.Class
        // invoke: kotlin.jvm.JvmClassMappingKt.getJavaObjectType(kotlin.reflect.KClass):java.lang.Class
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
    }
    public getAnnotations():java.util.List {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // type-ref: kotlin.KotlinNothingValueException
        // invoke: kotlin.jvm.internal.ClassReference.error():java.lang.Void
        // invoke: kotlin.KotlinNothingValueException.<init>():void
    }
    public getConstructors():java.util.Collection {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // type-ref: kotlin.KotlinNothingValueException
        // invoke: kotlin.jvm.internal.ClassReference.error():java.lang.Void
        // invoke: kotlin.KotlinNothingValueException.<init>():void
    }
    public getJClass():java.lang.Class {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.jvm.internal.ClassReference->jClass:java.lang.Class
    }
    public getMembers():java.util.Collection {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // type-ref: kotlin.KotlinNothingValueException
        // invoke: kotlin.jvm.internal.ClassReference.error():java.lang.Void
        // invoke: kotlin.KotlinNothingValueException.<init>():void
    }
    public getNestedClasses():java.util.Collection {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // type-ref: kotlin.KotlinNothingValueException
        // invoke: kotlin.jvm.internal.ClassReference.error():java.lang.Void
        // invoke: kotlin.KotlinNothingValueException.<init>():void
    }
    public getObjectInstance():java.lang.Object {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // type-ref: kotlin.KotlinNothingValueException
        // invoke: kotlin.jvm.internal.ClassReference.error():java.lang.Void
        // invoke: kotlin.KotlinNothingValueException.<init>():void
    }
    public getQualifiedName():java.lang.String {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // field-ref: kotlin.jvm.internal.ClassReference->Companion:kotlin.jvm.internal.ClassReference$Companion
        // invoke: kotlin.jvm.internal.ClassReference.getJClass():java.lang.Class
        // invoke: kotlin.jvm.internal.ClassReference$Companion.getClassQualifiedName(java.lang.Class):java.lang.String
    }
    public getSealedSubclasses():java.util.List {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // type-ref: kotlin.KotlinNothingValueException
        // invoke: kotlin.jvm.internal.ClassReference.error():java.lang.Void
        // invoke: kotlin.KotlinNothingValueException.<init>():void
    }
    public getSimpleName():java.lang.String {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // field-ref: kotlin.jvm.internal.ClassReference->Companion:kotlin.jvm.internal.ClassReference$Companion
        // invoke: kotlin.jvm.internal.ClassReference.getJClass():java.lang.Class
        // invoke: kotlin.jvm.internal.ClassReference$Companion.getClassSimpleName(java.lang.Class):java.lang.String
    }
    public getSupertypes():java.util.List {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // type-ref: kotlin.KotlinNothingValueException
        // invoke: kotlin.jvm.internal.ClassReference.error():java.lang.Void
        // invoke: kotlin.KotlinNothingValueException.<init>():void
    }
    public getTypeParameters():java.util.List {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // type-ref: kotlin.KotlinNothingValueException
        // invoke: kotlin.jvm.internal.ClassReference.error():java.lang.Void
        // invoke: kotlin.KotlinNothingValueException.<init>():void
    }
    public getVisibility():kotlin.reflect.KVisibility {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // type-ref: kotlin.KotlinNothingValueException
        // invoke: kotlin.jvm.internal.ClassReference.error():java.lang.Void
        // invoke: kotlin.KotlinNothingValueException.<init>():void
    }
    public hashCode():int {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: kotlin.jvm.JvmClassMappingKt.getJavaObjectType(kotlin.reflect.KClass):java.lang.Class
        // invoke: java.lang.Class.hashCode():int
    }
    public isAbstract():boolean {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // type-ref: kotlin.KotlinNothingValueException
        // invoke: kotlin.jvm.internal.ClassReference.error():java.lang.Void
        // invoke: kotlin.KotlinNothingValueException.<init>():void
    }
    public isCompanion():boolean {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // type-ref: kotlin.KotlinNothingValueException
        // invoke: kotlin.jvm.internal.ClassReference.error():java.lang.Void
        // invoke: kotlin.KotlinNothingValueException.<init>():void
    }
    public isData():boolean {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // type-ref: kotlin.KotlinNothingValueException
        // invoke: kotlin.jvm.internal.ClassReference.error():java.lang.Void
        // invoke: kotlin.KotlinNothingValueException.<init>():void
    }
    public isFinal():boolean {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // type-ref: kotlin.KotlinNothingValueException
        // invoke: kotlin.jvm.internal.ClassReference.error():java.lang.Void
        // invoke: kotlin.KotlinNothingValueException.<init>():void
    }
    public isFun():boolean {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // type-ref: kotlin.KotlinNothingValueException
        // invoke: kotlin.jvm.internal.ClassReference.error():java.lang.Void
        // invoke: kotlin.KotlinNothingValueException.<init>():void
    }
    public isInner():boolean {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // type-ref: kotlin.KotlinNothingValueException
        // invoke: kotlin.jvm.internal.ClassReference.error():java.lang.Void
        // invoke: kotlin.KotlinNothingValueException.<init>():void
    }
    public isInstance(java.lang.Object):boolean {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // field-ref: kotlin.jvm.internal.ClassReference->Companion:kotlin.jvm.internal.ClassReference$Companion
        // invoke: kotlin.jvm.internal.ClassReference.getJClass():java.lang.Class
        // invoke: kotlin.jvm.internal.ClassReference$Companion.isInstance(java.lang.Object, java.lang.Class):boolean
    }
    public isOpen():boolean {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // type-ref: kotlin.KotlinNothingValueException
        // invoke: kotlin.jvm.internal.ClassReference.error():java.lang.Void
        // invoke: kotlin.KotlinNothingValueException.<init>():void
    }
    public isSealed():boolean {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // type-ref: kotlin.KotlinNothingValueException
        // invoke: kotlin.jvm.internal.ClassReference.error():java.lang.Void
        // invoke: kotlin.KotlinNothingValueException.<init>():void
    }
    public isValue():boolean {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // type-ref: kotlin.KotlinNothingValueException
        // invoke: kotlin.jvm.internal.ClassReference.error():java.lang.Void
        // invoke: kotlin.KotlinNothingValueException.<init>():void
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=26, instructions=12, tries=0
        // const-string: " (Kotlin reflection is not available)"
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: kotlin.jvm.internal.ClassReference.getJClass():java.lang.Class
        // invoke: java.lang.Class.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
