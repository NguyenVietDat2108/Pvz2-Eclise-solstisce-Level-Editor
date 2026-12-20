package kotlin.coroutines;
// SourceFile: CoroutineContextImpl.kt from classes2.dex
final class CombinedContext$toString$1 extends kotlin.jvm.internal.Lambda implements kotlin.jvm.functions.Function2 {
    public static final kotlin.coroutines.CombinedContext$toString$1 INSTANCE;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: kotlin.coroutines.CombinedContext$toString$1
        // field-ref: kotlin.coroutines.CombinedContext$toString$1->INSTANCE:kotlin.coroutines.CombinedContext$toString$1
        // invoke: kotlin.coroutines.CombinedContext$toString$1.<init>():void
    }
    <init>():void {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.jvm.internal.Lambda.<init>(int):void
    }
    public invoke(java.lang.Object, java.lang.Object):java.lang.Object {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // type-ref: java.lang.String
        // type-ref: kotlin.coroutines.CoroutineContext$Element
        // invoke: kotlin.coroutines.CombinedContext$toString$1.invoke(java.lang.String, kotlin.coroutines.CoroutineContext$Element):java.lang.String
    }
    public final invoke(java.lang.String, kotlin.coroutines.CoroutineContext$Element):java.lang.String {
        // registers=4, insnsUnits=50, instructions=25, tries=0
        // const-string: "acc"
        // const-string: "element"
        // const-string: ", "
        // type-ref: java.lang.CharSequence
        // type-ref: java.lang.StringBuilder
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
