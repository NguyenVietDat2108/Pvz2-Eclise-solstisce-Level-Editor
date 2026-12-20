package kotlin.reflect;
// SourceFile: TypesJVM.kt from classes2.dex
final class GenericArrayTypeImpl implements java.lang.reflect.GenericArrayType, kotlin.reflect.TypeImpl {
    private final java.lang.reflect.Type elementType;

    public <init>(java.lang.reflect.Type):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // const-string: "elementType"
        // field-ref: kotlin.reflect.GenericArrayTypeImpl->elementType:java.lang.reflect.Type
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Object.<init>():void
    }
    public equals(java.lang.Object):boolean {
        // registers=3, insnsUnits=24, instructions=14, tries=0
        // type-ref: java.lang.reflect.GenericArrayType
        // type-ref: java.lang.reflect.GenericArrayType
        // invoke: kotlin.reflect.GenericArrayTypeImpl.getGenericComponentType():java.lang.reflect.Type
        // invoke: java.lang.reflect.GenericArrayType.getGenericComponentType():java.lang.reflect.Type
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
    }
    public getGenericComponentType():java.lang.reflect.Type {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.reflect.GenericArrayTypeImpl->elementType:java.lang.reflect.Type
    }
    public getTypeName():java.lang.String {
        // registers=3, insnsUnits=24, instructions=11, tries=0
        // const-string: "[]"
        // type-ref: java.lang.StringBuilder
        // field-ref: kotlin.reflect.GenericArrayTypeImpl->elementType:java.lang.reflect.Type
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: kotlin.reflect.TypesJVMKt.access$typeToString(java.lang.reflect.Type):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public hashCode():int {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: kotlin.reflect.GenericArrayTypeImpl.getGenericComponentType():java.lang.reflect.Type
        // invoke: java.lang.Object.hashCode():int
    }
    public toString():java.lang.String {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.reflect.GenericArrayTypeImpl.getTypeName():java.lang.String
    }
}
