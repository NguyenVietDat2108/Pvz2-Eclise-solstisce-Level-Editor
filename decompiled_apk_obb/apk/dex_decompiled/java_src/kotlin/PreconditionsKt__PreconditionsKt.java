package kotlin;
// SourceFile: Preconditions.kt from classes2.dex
class PreconditionsKt__PreconditionsKt extends kotlin.PreconditionsKt__AssertionsJVMKt {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: kotlin.PreconditionsKt__AssertionsJVMKt.<init>():void
    }
    private static final check(boolean):void {
        // registers=2, insnsUnits=17, instructions=9, tries=0
        // const-string: "Check failed."
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.Throwable
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    private static final check(boolean, kotlin.jvm.functions.Function0):void {
        // registers=2, insnsUnits=19, instructions=10, tries=0
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.functions.Function0.invoke():java.lang.Object
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    private static final checkNotNull(java.lang.Object):java.lang.Object {
        // registers=2, insnsUnits=17, instructions=9, tries=0
        // const-string: "Required value was null."
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.Throwable
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    private static final checkNotNull(java.lang.Object, kotlin.jvm.functions.Function0):java.lang.Object {
        // registers=2, insnsUnits=19, instructions=10, tries=0
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.functions.Function0.invoke():java.lang.Object
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    private static final error(java.lang.Object):java.lang.Void {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.Throwable
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    private static final require(boolean):void {
        // registers=2, insnsUnits=17, instructions=9, tries=0
        // const-string: "Failed requirement."
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Throwable
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    private static final require(boolean, kotlin.jvm.functions.Function0):void {
        // registers=2, insnsUnits=19, instructions=10, tries=0
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.functions.Function0.invoke():java.lang.Object
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    private static final requireNotNull(java.lang.Object):java.lang.Object {
        // registers=2, insnsUnits=17, instructions=9, tries=0
        // const-string: "Required value was null."
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Throwable
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    private static final requireNotNull(java.lang.Object, kotlin.jvm.functions.Function0):java.lang.Object {
        // registers=2, insnsUnits=19, instructions=10, tries=0
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.functions.Function0.invoke():java.lang.Object
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
}
