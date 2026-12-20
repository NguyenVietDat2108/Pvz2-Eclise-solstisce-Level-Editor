package kotlin.jvm.internal;
// SourceFile: ClassReference.kt from classes2.dex
public final class ClassReference$Companion {
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public <init>(kotlin.jvm.internal.DefaultConstructorMarker):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: kotlin.jvm.internal.ClassReference$Companion.<init>():void
    }
    public final getClassQualifiedName(java.lang.Class):java.lang.String {
        // registers=4, insnsUnits=104, instructions=54, tries=0
        // const-string: "jClass"
        // const-string: "componentType"
        // const-string: "Array"
        // const-string: "kotlin.Array"
        // type-ref: java.lang.String
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Class.isAnonymousClass():boolean
        // invoke: java.lang.Class.isLocalClass():boolean
        // invoke: java.lang.Class.isArray():boolean
        // invoke: java.lang.Class.getComponentType():java.lang.Class
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Class.isPrimitive():boolean
        // invoke: kotlin.jvm.internal.ClassReference.access$getClassFqNames$cp():java.util.HashMap
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: kotlin.jvm.internal.ClassReference.access$getClassFqNames$cp():java.util.HashMap
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Class.getCanonicalName():java.lang.String
    }
    public final getClassSimpleName(java.lang.Class):java.lang.String {
        // registers=9, insnsUnits=194, instructions=96, tries=0
        // const-string: "jClass"
        // const-string: "Array"
        // const-string: "$"
        // const-string: "name"
        // const-string: "componentType"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Class.isAnonymousClass():boolean
        // invoke: java.lang.Class.isLocalClass():boolean
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.Class.getEnclosingMethod():java.lang.reflect.Method
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.reflect.Method.getName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: kotlin.text.StringsKt.substringAfter$default(java.lang.String, java.lang.String, java.lang.String, int, java.lang.Object):java.lang.String
        // invoke: java.lang.Class.getEnclosingConstructor():java.lang.reflect.Constructor
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.reflect.Constructor.getName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: kotlin.text.StringsKt.substringAfter$default(java.lang.String, java.lang.String, java.lang.String, int, java.lang.Object):java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.StringsKt.substringAfter$default(java.lang.String, char, java.lang.String, int, java.lang.Object):java.lang.String
        // invoke: java.lang.Class.isArray():boolean
        // invoke: java.lang.Class.getComponentType():java.lang.Class
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Class.isPrimitive():boolean
        // invoke: kotlin.jvm.internal.ClassReference.access$getSimpleNames$cp():java.util.Map
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: kotlin.jvm.internal.ClassReference.access$getSimpleNames$cp():java.util.Map
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Class.getSimpleName():java.lang.String
    }
    public final isInstance(java.lang.Object, java.lang.Class):boolean {
        // registers=5, insnsUnits=52, instructions=26, tries=0
        // const-string: "jClass"
        // const-string: "null cannot be cast to non-null type kotlin.collections.Map<K, V>"
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Number
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.ClassReference.access$getFUNCTION_CLASSES$cp():java.util.Map
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Number.intValue():int
        // invoke: kotlin.jvm.internal.TypeIntrinsics.isFunctionOfArity(java.lang.Object, int):boolean
        // invoke: java.lang.Class.isPrimitive():boolean
        // invoke: kotlin.jvm.JvmClassMappingKt.getKotlinClass(java.lang.Class):kotlin.reflect.KClass
        // invoke: kotlin.jvm.JvmClassMappingKt.getJavaObjectType(kotlin.reflect.KClass):java.lang.Class
        // invoke: java.lang.Class.isInstance(java.lang.Object):boolean
    }
}
