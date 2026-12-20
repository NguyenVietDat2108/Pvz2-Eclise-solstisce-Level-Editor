package kotlin.reflect;
// SourceFile: TypesJVM.kt from classes2.dex
public final class TypesJVMKt {
    public static final access$computeJavaType(kotlin.reflect.KType, boolean):java.lang.reflect.Type {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.reflect.TypesJVMKt.computeJavaType(kotlin.reflect.KType, boolean):java.lang.reflect.Type
    }
    public static final access$typeToString(java.lang.reflect.Type):java.lang.String {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.reflect.TypesJVMKt.typeToString(java.lang.reflect.Type):java.lang.String
    }
    private static final computeJavaType(kotlin.reflect.KType, boolean):java.lang.reflect.Type {
        // registers=5, insnsUnits=195, instructions=100, tries=0
        // const-string: "jClass.componentType"
        // const-string: "kotlin.Array must have exactly one type argument: "
        // const-string: "Unsupported type classifier: "
        // type-ref: kotlin.reflect.KTypeParameter
        // type-ref: kotlin.reflect.TypeVariableImpl
        // type-ref: kotlin.reflect.KTypeParameter
        // type-ref: java.lang.reflect.Type
        // type-ref: kotlin.reflect.KClass
        // type-ref: kotlin.reflect.KClass
        // type-ref: java.lang.reflect.Type
        // type-ref: java.lang.reflect.Type
        // type-ref: kotlin.reflect.KTypeProjection
        // type-ref: kotlin.NoWhenBranchMatchedException
        // type-ref: java.lang.Class
        // type-ref: kotlin.reflect.GenericArrayTypeImpl
        // type-ref: java.lang.reflect.Type
        // type-ref: java.lang.reflect.Type
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Throwable
        // type-ref: java.lang.UnsupportedOperationException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Throwable
        // field-ref: kotlin.reflect.TypesJVMKt$WhenMappings->$EnumSwitchMapping$0:int[]
        // invoke: kotlin.reflect.KType.getClassifier():kotlin.reflect.KClassifier
        // invoke: kotlin.reflect.TypeVariableImpl.<init>(kotlin.reflect.KTypeParameter):void
        // invoke: kotlin.jvm.JvmClassMappingKt.getJavaObjectType(kotlin.reflect.KClass):java.lang.Class
        // invoke: kotlin.jvm.JvmClassMappingKt.getJavaClass(kotlin.reflect.KClass):java.lang.Class
        // invoke: kotlin.reflect.KType.getArguments():java.util.List
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.lang.Class.isArray():boolean
        // invoke: java.lang.Class.getComponentType():java.lang.Class
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Class.isPrimitive():boolean
        // invoke: kotlin.collections.CollectionsKt.singleOrNull(java.util.List):java.lang.Object
        // invoke: kotlin.reflect.KTypeProjection.component1():kotlin.reflect.KVariance
        // invoke: kotlin.reflect.KTypeProjection.component2():kotlin.reflect.KType
        // invoke: kotlin.reflect.KVariance.ordinal():int
        // invoke: kotlin.NoWhenBranchMatchedException.<init>():void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNull(java.lang.Object):void
        // invoke: kotlin.reflect.TypesJVMKt.computeJavaType$default(kotlin.reflect.KType, boolean, int, java.lang.Object):java.lang.reflect.Type
        // invoke: kotlin.reflect.GenericArrayTypeImpl.<init>(java.lang.reflect.Type):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: kotlin.reflect.TypesJVMKt.createPossiblyInnerType(java.lang.Class, java.util.List):java.lang.reflect.Type
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    static computeJavaType$default(kotlin.reflect.KType, boolean, int, java.lang.Object):java.lang.reflect.Type {
        // registers=4, insnsUnits=10, instructions=6, tries=0
        // invoke: kotlin.reflect.TypesJVMKt.computeJavaType(kotlin.reflect.KType, boolean):java.lang.reflect.Type
    }
    private static final createPossiblyInnerType(java.lang.Class, java.util.List):java.lang.reflect.Type {
        // registers=6, insnsUnits=184, instructions=92, tries=0
        // type-ref: java.lang.reflect.Type
        // type-ref: java.lang.Iterable
        // type-ref: java.util.ArrayList
        // type-ref: java.util.Collection
        // type-ref: kotlin.reflect.KTypeProjection
        // type-ref: java.util.List
        // type-ref: kotlin.reflect.ParameterizedTypeImpl
        // type-ref: java.lang.reflect.Type
        // type-ref: java.lang.Iterable
        // type-ref: java.util.ArrayList
        // type-ref: java.util.Collection
        // type-ref: kotlin.reflect.KTypeProjection
        // type-ref: java.util.List
        // type-ref: kotlin.reflect.ParameterizedTypeImpl
        // type-ref: java.lang.reflect.Type
        // type-ref: java.lang.Iterable
        // type-ref: java.util.ArrayList
        // type-ref: java.util.Collection
        // type-ref: kotlin.reflect.KTypeProjection
        // type-ref: java.util.List
        // type-ref: kotlin.reflect.ParameterizedTypeImpl
        // type-ref: java.lang.reflect.Type
        // invoke: java.lang.Class.getDeclaringClass():java.lang.Class
        // invoke: java.lang.Class.getModifiers():int
        // invoke: java.lang.reflect.Modifier.isStatic(int):boolean
        // invoke: kotlin.collections.CollectionsKt.collectionSizeOrDefault(java.lang.Iterable, int):int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.reflect.TypesJVMKt.getJavaType(kotlin.reflect.KTypeProjection):java.lang.reflect.Type
        // invoke: java.util.Collection.add(java.lang.Object):boolean
        // invoke: kotlin.reflect.ParameterizedTypeImpl.<init>(java.lang.Class, java.lang.reflect.Type, java.util.List):void
        // invoke: java.lang.Class.getTypeParameters():java.lang.reflect.TypeVariable[]
        // invoke: java.util.List.size():int
        // invoke: java.util.List.subList(int, int):java.util.List
        // invoke: kotlin.reflect.TypesJVMKt.createPossiblyInnerType(java.lang.Class, java.util.List):java.lang.reflect.Type
        // invoke: java.util.List.subList(int, int):java.util.List
        // invoke: kotlin.collections.CollectionsKt.collectionSizeOrDefault(java.lang.Iterable, int):int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.reflect.TypesJVMKt.getJavaType(kotlin.reflect.KTypeProjection):java.lang.reflect.Type
        // invoke: java.util.Collection.add(java.lang.Object):boolean
        // invoke: kotlin.reflect.ParameterizedTypeImpl.<init>(java.lang.Class, java.lang.reflect.Type, java.util.List):void
        // invoke: kotlin.collections.CollectionsKt.collectionSizeOrDefault(java.lang.Iterable, int):int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.reflect.TypesJVMKt.getJavaType(kotlin.reflect.KTypeProjection):java.lang.reflect.Type
        // invoke: java.util.Collection.add(java.lang.Object):boolean
        // invoke: kotlin.reflect.ParameterizedTypeImpl.<init>(java.lang.Class, java.lang.reflect.Type, java.util.List):void
    }
    public static final getJavaType(kotlin.reflect.KType):java.lang.reflect.Type {
        // registers=4, insnsUnits=27, instructions=16, tries=0
        // const-string: "$this$javaType"
        // type-ref: kotlin.jvm.internal.KTypeBase
        // type-ref: kotlin.jvm.internal.KTypeBase
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.KTypeBase.getJavaType():java.lang.reflect.Type
        // invoke: kotlin.reflect.TypesJVMKt.computeJavaType$default(kotlin.reflect.KType, boolean, int, java.lang.Object):java.lang.reflect.Type
    }
    private static final getJavaType(kotlin.reflect.KTypeProjection):java.lang.reflect.Type {
        // registers=5, insnsUnits=75, instructions=40, tries=0
        // type-ref: kotlin.reflect.WildcardTypeImpl
        // type-ref: java.lang.reflect.Type
        // type-ref: kotlin.NoWhenBranchMatchedException
        // type-ref: kotlin.reflect.WildcardTypeImpl
        // type-ref: java.lang.reflect.Type
        // type-ref: java.lang.reflect.Type
        // field-ref: kotlin.reflect.TypesJVMKt$WhenMappings->$EnumSwitchMapping$1:int[]
        // field-ref: kotlin.reflect.WildcardTypeImpl->Companion:kotlin.reflect.WildcardTypeImpl$Companion
        // invoke: kotlin.reflect.KTypeProjection.getVariance():kotlin.reflect.KVariance
        // invoke: kotlin.reflect.KTypeProjection.getType():kotlin.reflect.KType
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNull(java.lang.Object):void
        // invoke: kotlin.reflect.KVariance.ordinal():int
        // invoke: kotlin.reflect.TypesJVMKt.computeJavaType(kotlin.reflect.KType, boolean):java.lang.reflect.Type
        // invoke: kotlin.reflect.WildcardTypeImpl.<init>(java.lang.reflect.Type, java.lang.reflect.Type):void
        // invoke: kotlin.NoWhenBranchMatchedException.<init>():void
        // invoke: kotlin.reflect.TypesJVMKt.computeJavaType(kotlin.reflect.KType, boolean):java.lang.reflect.Type
        // invoke: kotlin.reflect.WildcardTypeImpl.<init>(java.lang.reflect.Type, java.lang.reflect.Type):void
        // invoke: kotlin.reflect.TypesJVMKt.computeJavaType(kotlin.reflect.KType, boolean):java.lang.reflect.Type
        // invoke: kotlin.reflect.WildcardTypeImpl$Companion.getSTAR():kotlin.reflect.WildcardTypeImpl
    }
    public static getJavaType$annotations(kotlin.reflect.KType):void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    private static getJavaType$annotations(kotlin.reflect.KTypeProjection):void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    private static final typeToString(java.lang.reflect.Type):java.lang.String {
        // registers=3, insnsUnits=74, instructions=37, tries=0
        // const-string: "[]"
        // const-string: "if (type.isArray) {\n    …\n        } else type.name"
        // type-ref: java.lang.Class
        // type-ref: java.lang.Class
        // type-ref: kotlin.jvm.functions.Function1
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Class
        // type-ref: java.lang.CharSequence
        // field-ref: kotlin.reflect.TypesJVMKt$typeToString$unwrap$1->INSTANCE:kotlin.reflect.TypesJVMKt$typeToString$unwrap$1
        // invoke: java.lang.Class.isArray():boolean
        // invoke: kotlin.sequences.SequencesKt.generateSequence(java.lang.Object, kotlin.jvm.functions.Function1):kotlin.sequences.Sequence
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: kotlin.sequences.SequencesKt.last(kotlin.sequences.Sequence):java.lang.Object
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: kotlin.sequences.SequencesKt.count(kotlin.sequences.Sequence):int
        // invoke: kotlin.text.StringsKt.repeat(java.lang.CharSequence, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Object.toString():java.lang.String
    }
}
