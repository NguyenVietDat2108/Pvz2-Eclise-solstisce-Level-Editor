package kotlin.reflect;
// SourceFile: KClasses.kt from classes2.dex
public final class KClasses {
    public static final cast(kotlin.reflect.KClass, java.lang.Object):java.lang.Object {
        // registers=4, insnsUnits=46, instructions=21, tries=0
        // const-string: "$this$cast"
        // const-string: "null cannot be cast to non-null type T"
        // const-string: "Value cannot be cast to "
        // type-ref: java.lang.ClassCastException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.reflect.KClass.isInstance(java.lang.Object):boolean
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: kotlin.reflect.KClass.getQualifiedName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.ClassCastException.<init>(java.lang.String):void
    }
    public static final safeCast(kotlin.reflect.KClass, java.lang.Object):java.lang.Object {
        // registers=3, insnsUnits=19, instructions=10, tries=0
        // const-string: "$this$safeCast"
        // const-string: "null cannot be cast to non-null type T"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.reflect.KClass.isInstance(java.lang.Object):boolean
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
}
