package kotlin.jvm.internal;
// SourceFile: TypeReference.kt from classes2.dex
final class TypeReference$asString$args$1 extends kotlin.jvm.internal.Lambda implements kotlin.jvm.functions.Function1 {
    final kotlin.jvm.internal.TypeReference this$0;

    <init>(kotlin.jvm.internal.TypeReference):void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.jvm.internal.TypeReference$asString$args$1->this$0:kotlin.jvm.internal.TypeReference
        // invoke: kotlin.jvm.internal.Lambda.<init>(int):void
    }
    public final invoke(kotlin.reflect.KTypeProjection):java.lang.CharSequence {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // const-string: "it"
        // type-ref: java.lang.CharSequence
        // field-ref: kotlin.jvm.internal.TypeReference$asString$args$1->this$0:kotlin.jvm.internal.TypeReference
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.TypeReference.access$asString(kotlin.jvm.internal.TypeReference, kotlin.reflect.KTypeProjection):java.lang.String
    }
    public invoke(java.lang.Object):java.lang.Object {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: kotlin.reflect.KTypeProjection
        // invoke: kotlin.jvm.internal.TypeReference$asString$args$1.invoke(kotlin.reflect.KTypeProjection):java.lang.CharSequence
    }
}
