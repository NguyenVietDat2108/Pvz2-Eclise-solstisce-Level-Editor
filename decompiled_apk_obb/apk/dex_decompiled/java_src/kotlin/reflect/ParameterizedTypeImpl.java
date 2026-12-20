package kotlin.reflect;
// SourceFile: TypesJVM.kt from classes2.dex
final class ParameterizedTypeImpl implements java.lang.reflect.ParameterizedType, kotlin.reflect.TypeImpl {
    private final java.lang.reflect.Type ownerType;
    private final java.lang.Class rawType;
    private final java.lang.reflect.Type[] typeArguments;

    public <init>(java.lang.Class, java.lang.reflect.Type, java.util.List):void {
        // registers=5, insnsUnits=36, instructions=17, tries=0
        // const-string: "rawType"
        // const-string: "typeArguments"
        // const-string: "null cannot be cast to non-null type kotlin.Array<T>"
        // type-ref: java.util.Collection
        // type-ref: java.lang.reflect.Type[]
        // type-ref: java.lang.reflect.Type[]
        // field-ref: kotlin.reflect.ParameterizedTypeImpl->rawType:java.lang.Class
        // field-ref: kotlin.reflect.ParameterizedTypeImpl->ownerType:java.lang.reflect.Type
        // field-ref: kotlin.reflect.ParameterizedTypeImpl->typeArguments:java.lang.reflect.Type[]
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.Collection.toArray(java.lang.Object[]):java.lang.Object[]
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    public equals(java.lang.Object):boolean {
        // registers=4, insnsUnits=48, instructions=26, tries=0
        // type-ref: java.lang.reflect.ParameterizedType
        // type-ref: java.lang.reflect.ParameterizedType
        // field-ref: kotlin.reflect.ParameterizedTypeImpl->rawType:java.lang.Class
        // field-ref: kotlin.reflect.ParameterizedTypeImpl->ownerType:java.lang.reflect.Type
        // invoke: java.lang.reflect.ParameterizedType.getRawType():java.lang.reflect.Type
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
        // invoke: java.lang.reflect.ParameterizedType.getOwnerType():java.lang.reflect.Type
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
        // invoke: kotlin.reflect.ParameterizedTypeImpl.getActualTypeArguments():java.lang.reflect.Type[]
        // invoke: java.lang.reflect.ParameterizedType.getActualTypeArguments():java.lang.reflect.Type[]
        // invoke: java.util.Arrays.equals(java.lang.Object[], java.lang.Object[]):boolean
    }
    public getActualTypeArguments():java.lang.reflect.Type[] {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.reflect.ParameterizedTypeImpl->typeArguments:java.lang.reflect.Type[]
    }
    public getOwnerType():java.lang.reflect.Type {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.reflect.ParameterizedTypeImpl->ownerType:java.lang.reflect.Type
    }
    public getRawType():java.lang.reflect.Type {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // type-ref: java.lang.reflect.Type
        // field-ref: kotlin.reflect.ParameterizedTypeImpl->rawType:java.lang.Class
    }
    public getTypeName():java.lang.String {
        // registers=13, insnsUnits=91, instructions=50, tries=0
        // const-string: "$"
        // const-string: "<"
        // const-string: ">"
        // const-string: "StringBuilder().apply(builderAction).toString()"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.reflect.Type
        // type-ref: java.lang.Appendable
        // type-ref: java.lang.CharSequence
        // type-ref: java.lang.CharSequence
        // type-ref: kotlin.jvm.functions.Function1
        // field-ref: kotlin.reflect.ParameterizedTypeImpl->ownerType:java.lang.reflect.Type
        // field-ref: kotlin.reflect.ParameterizedTypeImpl->rawType:java.lang.Class
        // field-ref: kotlin.reflect.ParameterizedTypeImpl->rawType:java.lang.Class
        // field-ref: kotlin.reflect.ParameterizedTypeImpl->typeArguments:java.lang.reflect.Type[]
        // field-ref: kotlin.reflect.ParameterizedTypeImpl$getTypeName$1$1->INSTANCE:kotlin.reflect.ParameterizedTypeImpl$getTypeName$1$1
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: kotlin.reflect.TypesJVMKt.access$typeToString(java.lang.reflect.Type):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: kotlin.reflect.TypesJVMKt.access$typeToString(java.lang.reflect.Type):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: kotlin.collections.ArraysKt.joinTo$default(java.lang.Object[], java.lang.Appendable, java.lang.CharSequence, java.lang.CharSequence, java.lang.CharSequence, int, java.lang.CharSequence, kotlin.jvm.functions.Function1, int, java.lang.Object):java.lang.Appendable
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    public hashCode():int {
        // registers=3, insnsUnits=27, instructions=16, tries=0
        // field-ref: kotlin.reflect.ParameterizedTypeImpl->rawType:java.lang.Class
        // field-ref: kotlin.reflect.ParameterizedTypeImpl->ownerType:java.lang.reflect.Type
        // invoke: java.lang.Class.hashCode():int
        // invoke: java.lang.Object.hashCode():int
        // invoke: kotlin.reflect.ParameterizedTypeImpl.getActualTypeArguments():java.lang.reflect.Type[]
        // invoke: java.util.Arrays.hashCode(java.lang.Object[]):int
    }
    public toString():java.lang.String {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.reflect.ParameterizedTypeImpl.getTypeName():java.lang.String
    }
}
