package kotlin.jvm.internal;
// SourceFile: TypeParameterReference.kt from classes2.dex
public final class TypeParameterReference$Companion {
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public <init>(kotlin.jvm.internal.DefaultConstructorMarker):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: kotlin.jvm.internal.TypeParameterReference$Companion.<init>():void
    }
    public final toString(kotlin.reflect.KTypeParameter):java.lang.String {
        // registers=5, insnsUnits=57, instructions=28, tries=0
        // const-string: "typeParameter"
        // const-string: "out "
        // const-string: "in "
        // const-string: "StringBuilder().apply(builderAction).toString()"
        // type-ref: java.lang.StringBuilder
        // field-ref: kotlin.jvm.internal.TypeParameterReference$Companion$WhenMappings->$EnumSwitchMapping$0:int[]
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: kotlin.reflect.KTypeParameter.getVariance():kotlin.reflect.KVariance
        // invoke: kotlin.reflect.KVariance.ordinal():int
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: kotlin.reflect.KTypeParameter.getName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
}
