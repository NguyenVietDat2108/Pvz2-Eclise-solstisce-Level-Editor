package kotlin.jvm.internal;
// SourceFile: TypeReference.kt from classes2.dex
public final class TypeReference implements kotlin.reflect.KType {
    private final java.util.List arguments;
    private final kotlin.reflect.KClassifier classifier;
    private final boolean isMarkedNullable;

    public <init>(kotlin.reflect.KClassifier, java.util.List, boolean):void {
        // registers=5, insnsUnits=20, instructions=9, tries=0
        // const-string: "classifier"
        // const-string: "arguments"
        // field-ref: kotlin.jvm.internal.TypeReference->classifier:kotlin.reflect.KClassifier
        // field-ref: kotlin.jvm.internal.TypeReference->arguments:java.util.List
        // field-ref: kotlin.jvm.internal.TypeReference->isMarkedNullable:boolean
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Object.<init>():void
    }
    public static final access$asString(kotlin.jvm.internal.TypeReference, kotlin.reflect.KTypeProjection):java.lang.String {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.jvm.internal.TypeReference.asString(kotlin.reflect.KTypeProjection):java.lang.String
    }
    private final asString():java.lang.String {
        // registers=13, insnsUnits=124, instructions=67, tries=0
        // const-string: ""
        // const-string: ", "
        // const-string: "<"
        // const-string: ">"
        // const-string: "?"
        // type-ref: kotlin.reflect.KClass
        // type-ref: kotlin.reflect.KClass
        // type-ref: java.lang.Iterable
        // type-ref: java.lang.CharSequence
        // type-ref: java.lang.CharSequence
        // type-ref: java.lang.CharSequence
        // type-ref: kotlin.jvm.internal.TypeReference$asString$args$1
        // type-ref: kotlin.jvm.functions.Function1
        // type-ref: java.lang.StringBuilder
        // invoke: kotlin.jvm.internal.TypeReference.getClassifier():kotlin.reflect.KClassifier
        // invoke: kotlin.jvm.JvmClassMappingKt.getJavaClass(kotlin.reflect.KClass):java.lang.Class
        // invoke: kotlin.jvm.internal.TypeReference.getClassifier():kotlin.reflect.KClassifier
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.Class.isArray():boolean
        // invoke: kotlin.jvm.internal.TypeReference.getArrayClassName(java.lang.Class):java.lang.String
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: kotlin.jvm.internal.TypeReference.getArguments():java.util.List
        // invoke: java.util.List.isEmpty():boolean
        // invoke: kotlin.jvm.internal.TypeReference.getArguments():java.util.List
        // invoke: kotlin.jvm.internal.TypeReference$asString$args$1.<init>(kotlin.jvm.internal.TypeReference):void
        // invoke: kotlin.collections.CollectionsKt.joinToString$default(java.lang.Iterable, java.lang.CharSequence, java.lang.CharSequence, java.lang.CharSequence, int, java.lang.CharSequence, kotlin.jvm.functions.Function1, int, java.lang.Object):java.lang.String
        // invoke: kotlin.jvm.internal.TypeReference.isMarkedNullable():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    private final asString(kotlin.reflect.KTypeProjection):java.lang.String {
        // registers=4, insnsUnits=102, instructions=52, tries=0
        // const-string: "*"
        // const-string: "out "
        // const-string: "in "
        // type-ref: kotlin.jvm.internal.TypeReference
        // type-ref: kotlin.jvm.internal.TypeReference
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: kotlin.NoWhenBranchMatchedException
        // field-ref: kotlin.jvm.internal.TypeReference$WhenMappings->$EnumSwitchMapping$0:int[]
        // invoke: kotlin.reflect.KTypeProjection.getVariance():kotlin.reflect.KVariance
        // invoke: kotlin.reflect.KTypeProjection.getType():kotlin.reflect.KType
        // invoke: kotlin.jvm.internal.TypeReference.asString():java.lang.String
        // invoke: kotlin.reflect.KTypeProjection.getType():kotlin.reflect.KType
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: kotlin.reflect.KTypeProjection.getVariance():kotlin.reflect.KVariance
        // invoke: kotlin.reflect.KVariance.ordinal():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: kotlin.NoWhenBranchMatchedException.<init>():void
    }
    private final getArrayClassName(java.lang.Class):java.lang.String {
        // registers=3, insnsUnits=91, instructions=50, tries=0
        // const-string: "kotlin.BooleanArray"
        // const-string: "kotlin.CharArray"
        // const-string: "kotlin.ByteArray"
        // const-string: "kotlin.ShortArray"
        // const-string: "kotlin.IntArray"
        // const-string: "kotlin.FloatArray"
        // const-string: "kotlin.LongArray"
        // const-string: "kotlin.DoubleArray"
        // const-string: "kotlin.Array"
        // type-ref: boolean[]
        // type-ref: char[]
        // type-ref: byte[]
        // type-ref: short[]
        // type-ref: int[]
        // type-ref: float[]
        // type-ref: long[]
        // type-ref: double[]
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
    }
    public equals(java.lang.Object):boolean {
        // registers=4, insnsUnits=48, instructions=26, tries=0
        // type-ref: kotlin.jvm.internal.TypeReference
        // type-ref: kotlin.jvm.internal.TypeReference
        // invoke: kotlin.jvm.internal.TypeReference.getClassifier():kotlin.reflect.KClassifier
        // invoke: kotlin.jvm.internal.TypeReference.getClassifier():kotlin.reflect.KClassifier
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
        // invoke: kotlin.jvm.internal.TypeReference.getArguments():java.util.List
        // invoke: kotlin.jvm.internal.TypeReference.getArguments():java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
        // invoke: kotlin.jvm.internal.TypeReference.isMarkedNullable():boolean
        // invoke: kotlin.jvm.internal.TypeReference.isMarkedNullable():boolean
    }
    public getAnnotations():java.util.List {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.collections.CollectionsKt.emptyList():java.util.List
    }
    public getArguments():java.util.List {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.jvm.internal.TypeReference->arguments:java.util.List
    }
    public getClassifier():kotlin.reflect.KClassifier {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.jvm.internal.TypeReference->classifier:kotlin.reflect.KClassifier
    }
    public hashCode():int {
        // registers=3, insnsUnits=35, instructions=19, tries=0
        // invoke: kotlin.jvm.internal.TypeReference.getClassifier():kotlin.reflect.KClassifier
        // invoke: java.lang.Object.hashCode():int
        // invoke: kotlin.jvm.internal.TypeReference.getArguments():java.util.List
        // invoke: java.lang.Object.hashCode():int
        // invoke: kotlin.jvm.internal.TypeReference.isMarkedNullable():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.Object.hashCode():int
    }
    public isMarkedNullable():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.jvm.internal.TypeReference->isMarkedNullable:boolean
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=22, instructions=10, tries=0
        // const-string: " (Kotlin reflection is not available)"
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: kotlin.jvm.internal.TypeReference.asString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
