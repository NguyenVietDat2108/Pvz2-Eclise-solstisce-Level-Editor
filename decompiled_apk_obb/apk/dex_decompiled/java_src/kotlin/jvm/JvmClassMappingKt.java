package kotlin.jvm;
// SourceFile: JvmClassMapping.kt from classes.dex
public final class JvmClassMappingKt {
    public static final getAnnotationClass(java.lang.annotation.Annotation):kotlin.reflect.KClass {
        // registers=2, insnsUnits=24, instructions=11, tries=0
        // const-string: "$this$annotationClass"
        // const-string: "(this as java.lang.annot…otation).annotationType()"
        // const-string: "null cannot be cast to non-null type kotlin.reflect.KClass<out T>"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.annotation.Annotation.annotationType():java.lang.Class
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.JvmClassMappingKt.getKotlinClass(java.lang.Class):kotlin.reflect.KClass
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    public static final getJavaClass(java.lang.Object):java.lang.Class {
        // registers=2, insnsUnits=15, instructions=7, tries=0
        // const-string: "$this$javaClass"
        // const-string: "null cannot be cast to non-null type java.lang.Class<T>"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    public static final getJavaClass(kotlin.reflect.KClass):java.lang.Class {
        // registers=2, insnsUnits=17, instructions=8, tries=0
        // const-string: "$this$java"
        // const-string: "null cannot be cast to non-null type java.lang.Class<T>"
        // type-ref: kotlin.jvm.internal.ClassBasedDeclarationContainer
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.ClassBasedDeclarationContainer.getJClass():java.lang.Class
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    public static getJavaClass$annotations(kotlin.reflect.KClass):void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public static final getJavaObjectType(kotlin.reflect.KClass):java.lang.Class {
        // registers=4, insnsUnits=180, instructions=75, tries=0
        // const-string: "$this$javaObjectType"
        // const-string: "null cannot be cast to non-null type java.lang.Class<T>"
        // const-string: "short"
        // const-string: "float"
        // const-string: "boolean"
        // const-string: "void"
        // const-string: "long"
        // const-string: "char"
        // const-string: "byte"
        // const-string: "int"
        // const-string: "double"
        // type-ref: kotlin.jvm.internal.ClassBasedDeclarationContainer
        // type-ref: java.lang.Short
        // type-ref: java.lang.Float
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Void
        // type-ref: java.lang.Long
        // type-ref: java.lang.Character
        // type-ref: java.lang.Byte
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Double
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.ClassBasedDeclarationContainer.getJClass():java.lang.Class
        // invoke: java.lang.Class.isPrimitive():boolean
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    public static final getJavaPrimitiveType(kotlin.reflect.KClass):java.lang.Class {
        // registers=2, insnsUnits=180, instructions=76, tries=0
        // const-string: "$this$javaPrimitiveType"
        // const-string: "null cannot be cast to non-null type java.lang.Class<T>"
        // const-string: "java.lang.Double"
        // const-string: "java.lang.Void"
        // const-string: "java.lang.Long"
        // const-string: "java.lang.Byte"
        // const-string: "java.lang.Boolean"
        // const-string: "java.lang.Character"
        // const-string: "java.lang.Short"
        // const-string: "java.lang.Float"
        // const-string: "java.lang.Integer"
        // type-ref: kotlin.jvm.internal.ClassBasedDeclarationContainer
        // field-ref: java.lang.Double->TYPE:java.lang.Class
        // field-ref: java.lang.Void->TYPE:java.lang.Class
        // field-ref: java.lang.Long->TYPE:java.lang.Class
        // field-ref: java.lang.Byte->TYPE:java.lang.Class
        // field-ref: java.lang.Boolean->TYPE:java.lang.Class
        // field-ref: java.lang.Character->TYPE:java.lang.Class
        // field-ref: java.lang.Short->TYPE:java.lang.Class
        // field-ref: java.lang.Float->TYPE:java.lang.Class
        // field-ref: java.lang.Integer->TYPE:java.lang.Class
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.ClassBasedDeclarationContainer.getJClass():java.lang.Class
        // invoke: java.lang.Class.isPrimitive():boolean
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public static final getKotlinClass(java.lang.Class):kotlin.reflect.KClass {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // const-string: "$this$kotlin"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Reflection.getOrCreateKotlinClass(java.lang.Class):kotlin.reflect.KClass
    }
    public static final getRuntimeClassOfKClassInstance(kotlin.reflect.KClass):java.lang.Class {
        // registers=2, insnsUnits=17, instructions=8, tries=0
        // const-string: "$this$javaClass"
        // const-string: "null cannot be cast to non-null type java.lang.Class<kotlin.reflect.KClass<T>>"
        // type-ref: java.lang.Object
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    public static getRuntimeClassOfKClassInstance$annotations(kotlin.reflect.KClass):void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public static final isArrayOf(java.lang.Object[]):boolean {
        // registers=3, insnsUnits=26, instructions=13, tries=0
        // const-string: "$this$isArrayOf"
        // const-string: "T"
        // type-ref: java.lang.Object
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.reifiedOperationMarker(int, java.lang.String):void
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getComponentType():java.lang.Class
        // invoke: java.lang.Class.isAssignableFrom(java.lang.Class):boolean
    }
}
