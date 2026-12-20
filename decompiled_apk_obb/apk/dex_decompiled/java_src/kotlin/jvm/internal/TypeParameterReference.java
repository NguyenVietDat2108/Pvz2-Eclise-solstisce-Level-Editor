package kotlin.jvm.internal;
// SourceFile: TypeParameterReference.kt from classes2.dex
public final class TypeParameterReference implements kotlin.reflect.KTypeParameter {
    public static final kotlin.jvm.internal.TypeParameterReference$Companion Companion;
    private java.util.List bounds;
    private final java.lang.Object container;
    private final boolean isReified;
    private final java.lang.String name;
    private final kotlin.reflect.KVariance variance;

    static <clinit>():void {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: kotlin.jvm.internal.TypeParameterReference$Companion
        // field-ref: kotlin.jvm.internal.TypeParameterReference->Companion:kotlin.jvm.internal.TypeParameterReference$Companion
        // invoke: kotlin.jvm.internal.TypeParameterReference$Companion.<init>(kotlin.jvm.internal.DefaultConstructorMarker):void
    }
    public <init>(java.lang.Object, java.lang.String, kotlin.reflect.KVariance, boolean):void {
        // registers=6, insnsUnits=22, instructions=10, tries=0
        // const-string: "name"
        // const-string: "variance"
        // field-ref: kotlin.jvm.internal.TypeParameterReference->container:java.lang.Object
        // field-ref: kotlin.jvm.internal.TypeParameterReference->name:java.lang.String
        // field-ref: kotlin.jvm.internal.TypeParameterReference->variance:kotlin.reflect.KVariance
        // field-ref: kotlin.jvm.internal.TypeParameterReference->isReified:boolean
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Object.<init>():void
    }
    public static getUpperBounds$annotations():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public equals(java.lang.Object):boolean {
        // registers=4, insnsUnits=34, instructions=19, tries=0
        // type-ref: kotlin.jvm.internal.TypeParameterReference
        // type-ref: kotlin.jvm.internal.TypeParameterReference
        // field-ref: kotlin.jvm.internal.TypeParameterReference->container:java.lang.Object
        // field-ref: kotlin.jvm.internal.TypeParameterReference->container:java.lang.Object
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
        // invoke: kotlin.jvm.internal.TypeParameterReference.getName():java.lang.String
        // invoke: kotlin.jvm.internal.TypeParameterReference.getName():java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
    }
    public getName():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.jvm.internal.TypeParameterReference->name:java.lang.String
    }
    public getUpperBounds():java.util.List {
        // registers=2, insnsUnits=18, instructions=10, tries=0
        // type-ref: java.lang.Object
        // field-ref: kotlin.jvm.internal.TypeParameterReference->bounds:java.util.List
        // field-ref: kotlin.jvm.internal.TypeParameterReference->bounds:java.util.List
        // invoke: kotlin.jvm.internal.Reflection.nullableTypeOf(java.lang.Class):kotlin.reflect.KType
        // invoke: kotlin.collections.CollectionsKt.listOf(java.lang.Object):java.util.List
    }
    public getVariance():kotlin.reflect.KVariance {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.jvm.internal.TypeParameterReference->variance:kotlin.reflect.KVariance
    }
    public hashCode():int {
        // registers=3, insnsUnits=22, instructions=13, tries=0
        // field-ref: kotlin.jvm.internal.TypeParameterReference->container:java.lang.Object
        // invoke: java.lang.Object.hashCode():int
        // invoke: kotlin.jvm.internal.TypeParameterReference.getName():java.lang.String
        // invoke: java.lang.String.hashCode():int
    }
    public isReified():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.jvm.internal.TypeParameterReference->isReified:boolean
    }
    public final setUpperBounds(java.util.List):void {
        // registers=3, insnsUnits=46, instructions=21, tries=0
        // const-string: "upperBounds"
        // const-string: "Upper bounds of type parameter '"
        // const-string: "' have already been initialized."
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.Throwable
        // field-ref: kotlin.jvm.internal.TypeParameterReference->bounds:java.util.List
        // field-ref: kotlin.jvm.internal.TypeParameterReference->bounds:java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=10, instructions=6, tries=0
        // type-ref: kotlin.reflect.KTypeParameter
        // field-ref: kotlin.jvm.internal.TypeParameterReference->Companion:kotlin.jvm.internal.TypeParameterReference$Companion
        // invoke: kotlin.jvm.internal.TypeParameterReference$Companion.toString(kotlin.reflect.KTypeParameter):java.lang.String
    }
}
