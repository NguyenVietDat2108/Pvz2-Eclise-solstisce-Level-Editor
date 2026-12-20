package kotlin.reflect;
// SourceFile: KTypeProjection.kt from classes2.dex
public final class KTypeProjection {
    public static final kotlin.reflect.KTypeProjection$Companion Companion;
    public static final kotlin.reflect.KTypeProjection star;
    private final kotlin.reflect.KType type;
    private final kotlin.reflect.KVariance variance;

    static <clinit>():void {
        // registers=2, insnsUnits=16, instructions=8, tries=0
        // type-ref: kotlin.reflect.KTypeProjection$Companion
        // type-ref: kotlin.reflect.KTypeProjection
        // field-ref: kotlin.reflect.KTypeProjection->Companion:kotlin.reflect.KTypeProjection$Companion
        // field-ref: kotlin.reflect.KTypeProjection->star:kotlin.reflect.KTypeProjection
        // invoke: kotlin.reflect.KTypeProjection$Companion.<init>(kotlin.jvm.internal.DefaultConstructorMarker):void
        // invoke: kotlin.reflect.KTypeProjection.<init>(kotlin.reflect.KVariance, kotlin.reflect.KType):void
    }
    public <init>(kotlin.reflect.KVariance, kotlin.reflect.KType):void {
        // registers=6, insnsUnits=65, instructions=36, tries=0
        // const-string: "Star projection must have no type specified."
        // const-string: "The projection variance "
        // const-string: " requires type to be specified."
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Throwable
        // field-ref: kotlin.reflect.KTypeProjection->variance:kotlin.reflect.KVariance
        // field-ref: kotlin.reflect.KTypeProjection->type:kotlin.reflect.KType
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static final contravariant(kotlin.reflect.KType):kotlin.reflect.KTypeProjection {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.reflect.KTypeProjection->Companion:kotlin.reflect.KTypeProjection$Companion
        // invoke: kotlin.reflect.KTypeProjection$Companion.contravariant(kotlin.reflect.KType):kotlin.reflect.KTypeProjection
    }
    public static copy$default(kotlin.reflect.KTypeProjection, kotlin.reflect.KVariance, kotlin.reflect.KType, int, java.lang.Object):kotlin.reflect.KTypeProjection {
        // registers=5, insnsUnits=17, instructions=9, tries=0
        // field-ref: kotlin.reflect.KTypeProjection->variance:kotlin.reflect.KVariance
        // field-ref: kotlin.reflect.KTypeProjection->type:kotlin.reflect.KType
        // invoke: kotlin.reflect.KTypeProjection.copy(kotlin.reflect.KVariance, kotlin.reflect.KType):kotlin.reflect.KTypeProjection
    }
    public static final covariant(kotlin.reflect.KType):kotlin.reflect.KTypeProjection {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.reflect.KTypeProjection->Companion:kotlin.reflect.KTypeProjection$Companion
        // invoke: kotlin.reflect.KTypeProjection$Companion.covariant(kotlin.reflect.KType):kotlin.reflect.KTypeProjection
    }
    public static final invariant(kotlin.reflect.KType):kotlin.reflect.KTypeProjection {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.reflect.KTypeProjection->Companion:kotlin.reflect.KTypeProjection$Companion
        // invoke: kotlin.reflect.KTypeProjection$Companion.invariant(kotlin.reflect.KType):kotlin.reflect.KTypeProjection
    }
    public final component1():kotlin.reflect.KVariance {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.reflect.KTypeProjection->variance:kotlin.reflect.KVariance
    }
    public final component2():kotlin.reflect.KType {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.reflect.KTypeProjection->type:kotlin.reflect.KType
    }
    public final copy(kotlin.reflect.KVariance, kotlin.reflect.KType):kotlin.reflect.KTypeProjection {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // type-ref: kotlin.reflect.KTypeProjection
        // invoke: kotlin.reflect.KTypeProjection.<init>(kotlin.reflect.KVariance, kotlin.reflect.KType):void
    }
    public equals(java.lang.Object):boolean {
        // registers=4, insnsUnits=33, instructions=19, tries=0
        // type-ref: kotlin.reflect.KTypeProjection
        // type-ref: kotlin.reflect.KTypeProjection
        // field-ref: kotlin.reflect.KTypeProjection->variance:kotlin.reflect.KVariance
        // field-ref: kotlin.reflect.KTypeProjection->variance:kotlin.reflect.KVariance
        // field-ref: kotlin.reflect.KTypeProjection->type:kotlin.reflect.KType
        // field-ref: kotlin.reflect.KTypeProjection->type:kotlin.reflect.KType
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
    }
    public final getType():kotlin.reflect.KType {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.reflect.KTypeProjection->type:kotlin.reflect.KType
    }
    public final getVariance():kotlin.reflect.KVariance {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.reflect.KTypeProjection->variance:kotlin.reflect.KVariance
    }
    public hashCode():int {
        // registers=4, insnsUnits=23, instructions=14, tries=0
        // field-ref: kotlin.reflect.KTypeProjection->variance:kotlin.reflect.KVariance
        // field-ref: kotlin.reflect.KTypeProjection->type:kotlin.reflect.KType
        // invoke: java.lang.Object.hashCode():int
        // invoke: java.lang.Object.hashCode():int
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=77, instructions=39, tries=0
        // const-string: "*"
        // const-string: "out "
        // const-string: "in "
        // type-ref: java.lang.StringBuilder
        // type-ref: kotlin.NoWhenBranchMatchedException
        // type-ref: java.lang.StringBuilder
        // field-ref: kotlin.reflect.KTypeProjection->variance:kotlin.reflect.KVariance
        // field-ref: kotlin.reflect.KTypeProjection$WhenMappings->$EnumSwitchMapping$0:int[]
        // field-ref: kotlin.reflect.KTypeProjection->type:kotlin.reflect.KType
        // field-ref: kotlin.reflect.KTypeProjection->type:kotlin.reflect.KType
        // field-ref: kotlin.reflect.KTypeProjection->type:kotlin.reflect.KType
        // invoke: kotlin.reflect.KVariance.ordinal():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: kotlin.NoWhenBranchMatchedException.<init>():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
    }
}
