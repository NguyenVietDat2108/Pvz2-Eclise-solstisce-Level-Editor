package kotlin.reflect;
// SourceFile: KTypeProjection.kt from classes2.dex
public final class KTypeProjection$Companion {
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public <init>(kotlin.jvm.internal.DefaultConstructorMarker):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: kotlin.reflect.KTypeProjection$Companion.<init>():void
    }
    public static getStar$annotations():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public final contravariant(kotlin.reflect.KType):kotlin.reflect.KTypeProjection {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // const-string: "type"
        // type-ref: kotlin.reflect.KTypeProjection
        // field-ref: kotlin.reflect.KVariance->IN:kotlin.reflect.KVariance
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.reflect.KTypeProjection.<init>(kotlin.reflect.KVariance, kotlin.reflect.KType):void
    }
    public final covariant(kotlin.reflect.KType):kotlin.reflect.KTypeProjection {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // const-string: "type"
        // type-ref: kotlin.reflect.KTypeProjection
        // field-ref: kotlin.reflect.KVariance->OUT:kotlin.reflect.KVariance
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.reflect.KTypeProjection.<init>(kotlin.reflect.KVariance, kotlin.reflect.KType):void
    }
    public final getSTAR():kotlin.reflect.KTypeProjection {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.reflect.KTypeProjection->star:kotlin.reflect.KTypeProjection
    }
    public final invariant(kotlin.reflect.KType):kotlin.reflect.KTypeProjection {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // const-string: "type"
        // type-ref: kotlin.reflect.KTypeProjection
        // field-ref: kotlin.reflect.KVariance->INVARIANT:kotlin.reflect.KVariance
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.reflect.KTypeProjection.<init>(kotlin.reflect.KVariance, kotlin.reflect.KType):void
    }
}
