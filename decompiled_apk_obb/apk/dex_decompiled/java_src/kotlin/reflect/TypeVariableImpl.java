package kotlin.reflect;
// SourceFile: TypesJVM.kt from classes2.dex
final class TypeVariableImpl implements java.lang.reflect.TypeVariable, kotlin.reflect.TypeImpl {
    private final kotlin.reflect.KTypeParameter typeParameter;

    public <init>(kotlin.reflect.KTypeParameter):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // const-string: "typeParameter"
        // field-ref: kotlin.reflect.TypeVariableImpl->typeParameter:kotlin.reflect.KTypeParameter
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Object.<init>():void
    }
    public equals(java.lang.Object):boolean {
        // registers=4, insnsUnits=38, instructions=21, tries=0
        // type-ref: java.lang.reflect.TypeVariable
        // type-ref: java.lang.reflect.TypeVariable
        // invoke: kotlin.reflect.TypeVariableImpl.getName():java.lang.String
        // invoke: java.lang.reflect.TypeVariable.getName():java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
        // invoke: kotlin.reflect.TypeVariableImpl.getGenericDeclaration():java.lang.reflect.GenericDeclaration
        // invoke: java.lang.reflect.TypeVariable.getGenericDeclaration():java.lang.reflect.GenericDeclaration
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
    }
    public final getAnnotatedBounds():java.lang.annotation.Annotation[] {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // type-ref: java.lang.annotation.Annotation[]
    }
    public final getAnnotation(java.lang.Class):java.lang.annotation.Annotation {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // const-string: "annotationClass"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
    }
    public final getAnnotations():java.lang.annotation.Annotation[] {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // type-ref: java.lang.annotation.Annotation[]
    }
    public getBounds():java.lang.reflect.Type[] {
        // registers=5, insnsUnits=65, instructions=33, tries=0
        // const-string: "null cannot be cast to non-null type kotlin.Array<T>"
        // type-ref: java.lang.Iterable
        // type-ref: java.util.ArrayList
        // type-ref: java.util.Collection
        // type-ref: kotlin.reflect.KType
        // type-ref: java.util.List
        // type-ref: java.util.Collection
        // type-ref: java.lang.reflect.Type[]
        // type-ref: java.lang.reflect.Type[]
        // field-ref: kotlin.reflect.TypeVariableImpl->typeParameter:kotlin.reflect.KTypeParameter
        // invoke: kotlin.reflect.KTypeParameter.getUpperBounds():java.util.List
        // invoke: kotlin.collections.CollectionsKt.collectionSizeOrDefault(java.lang.Iterable, int):int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.reflect.TypesJVMKt.access$computeJavaType(kotlin.reflect.KType, boolean):java.lang.reflect.Type
        // invoke: java.util.Collection.add(java.lang.Object):boolean
        // invoke: java.util.Collection.toArray(java.lang.Object[]):java.lang.Object[]
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    public final getDeclaredAnnotations():java.lang.annotation.Annotation[] {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // type-ref: java.lang.annotation.Annotation[]
    }
    public getGenericDeclaration():java.lang.reflect.GenericDeclaration {
        // registers=5, insnsUnits=44, instructions=19, tries=0
        // const-string: "getGenericDeclaration() is not yet supported for type variables created from KType: "
        // const-string: "An operation is not implemented: "
        // type-ref: java.lang.StringBuilder
        // type-ref: kotlin.NotImplementedError
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Throwable
        // field-ref: kotlin.reflect.TypeVariableImpl->typeParameter:kotlin.reflect.KTypeParameter
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: kotlin.NotImplementedError.<init>(java.lang.String):void
    }
    public getName():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.reflect.TypeVariableImpl->typeParameter:kotlin.reflect.KTypeParameter
        // invoke: kotlin.reflect.KTypeParameter.getName():java.lang.String
    }
    public getTypeName():java.lang.String {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.reflect.TypeVariableImpl.getName():java.lang.String
    }
    public hashCode():int {
        // registers=3, insnsUnits=18, instructions=10, tries=0
        // invoke: kotlin.reflect.TypeVariableImpl.getName():java.lang.String
        // invoke: java.lang.String.hashCode():int
        // invoke: kotlin.reflect.TypeVariableImpl.getGenericDeclaration():java.lang.reflect.GenericDeclaration
        // invoke: java.lang.Object.hashCode():int
    }
    public toString():java.lang.String {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.reflect.TypeVariableImpl.getTypeName():java.lang.String
    }
}
