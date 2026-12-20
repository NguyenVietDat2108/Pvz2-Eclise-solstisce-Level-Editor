package kotlin;
// SourceFile: Exceptions.kt from classes2.dex
class ExceptionsKt__ExceptionsKt {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static final addSuppressed(java.lang.Throwable, java.lang.Throwable):void {
        // registers=3, insnsUnits=18, instructions=8, tries=0
        // const-string: "$this$addSuppressed"
        // const-string: "exception"
        // field-ref: kotlin.internal.PlatformImplementationsKt->IMPLEMENTATIONS:kotlin.internal.PlatformImplementations
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.internal.PlatformImplementations.addSuppressed(java.lang.Throwable, java.lang.Throwable):void
    }
    public static final getStackTrace(java.lang.Throwable):java.lang.StackTraceElement[] {
        // registers=2, insnsUnits=13, instructions=6, tries=0
        // const-string: "$this$stackTrace"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Throwable.getStackTrace():java.lang.StackTraceElement[]
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNull(java.lang.Object):void
    }
    public static getStackTrace$annotations(java.lang.Throwable):void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public static final getSuppressedExceptions(java.lang.Throwable):java.util.List {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // const-string: "$this$suppressedExceptions"
        // field-ref: kotlin.internal.PlatformImplementationsKt->IMPLEMENTATIONS:kotlin.internal.PlatformImplementations
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.internal.PlatformImplementations.getSuppressed(java.lang.Throwable):java.util.List
    }
    public static getSuppressedExceptions$annotations(java.lang.Throwable):void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    private static final printStackTrace(java.lang.Throwable):void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // const-string: "null cannot be cast to non-null type java.lang.Throwable"
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.lang.Throwable.printStackTrace():void
    }
    private static final printStackTrace(java.lang.Throwable, java.io.PrintStream):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // const-string: "null cannot be cast to non-null type java.lang.Throwable"
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.lang.Throwable.printStackTrace(java.io.PrintStream):void
    }
    private static final printStackTrace(java.lang.Throwable, java.io.PrintWriter):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // const-string: "null cannot be cast to non-null type java.lang.Throwable"
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.lang.Throwable.printStackTrace(java.io.PrintWriter):void
    }
    public static final stackTraceToString(java.lang.Throwable):java.lang.String {
        // registers=4, insnsUnits=34, instructions=15, tries=0
        // const-string: "$this$stackTraceToString"
        // const-string: "sw.toString()"
        // type-ref: java.io.StringWriter
        // type-ref: java.io.PrintWriter
        // type-ref: java.io.Writer
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.io.StringWriter.<init>():void
        // invoke: java.io.PrintWriter.<init>(java.io.Writer):void
        // invoke: java.lang.Throwable.printStackTrace(java.io.PrintWriter):void
        // invoke: java.io.PrintWriter.flush():void
        // invoke: java.io.StringWriter.toString():java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
}
