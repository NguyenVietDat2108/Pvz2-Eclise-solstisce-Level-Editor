package kotlin.jvm.internal;
// SourceFile: Intrinsics.java from classes.dex
public class Intrinsics {
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static areEqual(double, java.lang.Double):boolean {
        // registers=5, insnsUnits=14, instructions=9, tries=0
        // invoke: java.lang.Double.doubleValue():double
    }
    public static areEqual(float, java.lang.Float):boolean {
        // registers=2, insnsUnits=14, instructions=9, tries=0
        // invoke: java.lang.Float.floatValue():float
    }
    public static areEqual(java.lang.Double, double):boolean {
        // registers=5, insnsUnits=14, instructions=9, tries=0
        // invoke: java.lang.Double.doubleValue():double
    }
    public static areEqual(java.lang.Double, java.lang.Double):boolean {
        // registers=7, insnsUnits=24, instructions=15, tries=0
        // invoke: java.lang.Double.doubleValue():double
        // invoke: java.lang.Double.doubleValue():double
    }
    public static areEqual(java.lang.Float, float):boolean {
        // registers=2, insnsUnits=14, instructions=9, tries=0
        // invoke: java.lang.Float.floatValue():float
    }
    public static areEqual(java.lang.Float, java.lang.Float):boolean {
        // registers=4, insnsUnits=24, instructions=15, tries=0
        // invoke: java.lang.Float.floatValue():float
        // invoke: java.lang.Float.floatValue():float
    }
    public static areEqual(java.lang.Object, java.lang.Object):boolean {
        // registers=2, insnsUnits=13, instructions=9, tries=0
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
    }
    public static checkExpressionValueIsNotNull(java.lang.Object, java.lang.String):void {
        // registers=3, insnsUnits=32, instructions=15, tries=0
        // const-string: " must not be null"
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalStateException
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.sanitizeStackTrace(java.lang.Throwable):java.lang.Throwable
    }
    public static checkFieldIsNotNull(java.lang.Object, java.lang.String):void {
        // registers=2, insnsUnits=15, instructions=8, tries=0
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.IllegalStateException
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.sanitizeStackTrace(java.lang.Throwable):java.lang.Throwable
    }
    public static checkFieldIsNotNull(java.lang.Object, java.lang.String, java.lang.String):void {
        // registers=5, insnsUnits=40, instructions=18, tries=0
        // const-string: "Field specified as non-null is null: "
        // const-string: "."
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalStateException
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.sanitizeStackTrace(java.lang.Throwable):java.lang.Throwable
    }
    public static checkHasClass(java.lang.String):void {
        // registers=5, insnsUnits=47, instructions=22, tries=1
        // const-string: "Class "
        // const-string: " is not found. Please update the Kotlin runtime to the latest version"
        // type-ref: java.lang.ClassNotFoundException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.ClassNotFoundException
        // invoke: java.lang.String.replace(char, char):java.lang.String
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.ClassNotFoundException.<init>(java.lang.String, java.lang.Throwable):void
        // invoke: kotlin.jvm.internal.Intrinsics.sanitizeStackTrace(java.lang.Throwable):java.lang.Throwable
    }
    public static checkHasClass(java.lang.String, java.lang.String):void {
        // registers=6, insnsUnits=50, instructions=23, tries=1
        // const-string: "Class "
        // const-string: " is not found: this code requires the Kotlin runtime of version at least "
        // type-ref: java.lang.ClassNotFoundException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.ClassNotFoundException
        // invoke: java.lang.String.replace(char, char):java.lang.String
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.ClassNotFoundException.<init>(java.lang.String, java.lang.Throwable):void
        // invoke: kotlin.jvm.internal.Intrinsics.sanitizeStackTrace(java.lang.Throwable):java.lang.Throwable
    }
    public static checkNotNull(java.lang.Object):void {
        // registers=1, insnsUnits=6, instructions=3, tries=0
        // invoke: kotlin.jvm.internal.Intrinsics.throwJavaNpe():void
    }
    public static checkNotNull(java.lang.Object, java.lang.String):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // invoke: kotlin.jvm.internal.Intrinsics.throwJavaNpe(java.lang.String):void
    }
    public static checkNotNullExpressionValue(java.lang.Object, java.lang.String):void {
        // registers=3, insnsUnits=32, instructions=15, tries=0
        // const-string: " must not be null"
        // type-ref: java.lang.NullPointerException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.NullPointerException
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.NullPointerException.<init>(java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.sanitizeStackTrace(java.lang.Throwable):java.lang.Throwable
    }
    public static checkNotNullParameter(java.lang.Object, java.lang.String):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // invoke: kotlin.jvm.internal.Intrinsics.throwParameterIsNullNPE(java.lang.String):void
    }
    public static checkParameterIsNotNull(java.lang.Object, java.lang.String):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // invoke: kotlin.jvm.internal.Intrinsics.throwParameterIsNullIAE(java.lang.String):void
    }
    public static checkReturnedValueIsNotNull(java.lang.Object, java.lang.String):void {
        // registers=2, insnsUnits=15, instructions=8, tries=0
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.IllegalStateException
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.sanitizeStackTrace(java.lang.Throwable):java.lang.Throwable
    }
    public static checkReturnedValueIsNotNull(java.lang.Object, java.lang.String, java.lang.String):void {
        // registers=5, insnsUnits=40, instructions=18, tries=0
        // const-string: "Method specified as non-null returned null: "
        // const-string: "."
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalStateException
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.sanitizeStackTrace(java.lang.Throwable):java.lang.Throwable
    }
    public static compare(int, int):int {
        // registers=2, insnsUnits=10, instructions=8, tries=0
    }
    public static compare(long, long):int {
        // registers=5, insnsUnits=14, instructions=10, tries=0
    }
    private static createParameterIsNullExceptionMessage(java.lang.String):java.lang.String {
        // registers=5, insnsUnits=53, instructions=24, tries=0
        // const-string: "Parameter specified as non-null is null: method "
        // const-string: "."
        // const-string: ", parameter "
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
        // invoke: java.lang.Thread.getStackTrace():java.lang.StackTraceElement[]
        // invoke: java.lang.StackTraceElement.getClassName():java.lang.String
        // invoke: java.lang.StackTraceElement.getMethodName():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public static needClassReification():void {
        // registers=0, insnsUnits=4, instructions=2, tries=0
        // invoke: kotlin.jvm.internal.Intrinsics.throwUndefinedForReified():void
    }
    public static needClassReification(java.lang.String):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: kotlin.jvm.internal.Intrinsics.throwUndefinedForReified(java.lang.String):void
    }
    public static reifiedOperationMarker(int, java.lang.String):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: kotlin.jvm.internal.Intrinsics.throwUndefinedForReified():void
    }
    public static reifiedOperationMarker(int, java.lang.String, java.lang.String):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: kotlin.jvm.internal.Intrinsics.throwUndefinedForReified(java.lang.String):void
    }
    private static sanitizeStackTrace(java.lang.Throwable):java.lang.Throwable {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // type-ref: kotlin.jvm.internal.Intrinsics
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.sanitizeStackTrace(java.lang.Throwable, java.lang.String):java.lang.Throwable
    }
    static sanitizeStackTrace(java.lang.Throwable, java.lang.String):java.lang.Throwable {
        // registers=7, insnsUnits=37, instructions=21, tries=0
        // type-ref: java.lang.StackTraceElement[]
        // invoke: java.lang.Throwable.getStackTrace():java.lang.StackTraceElement[]
        // invoke: java.lang.StackTraceElement.getClassName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.util.Arrays.copyOfRange(java.lang.Object[], int, int):java.lang.Object[]
        // invoke: java.lang.Throwable.setStackTrace(java.lang.StackTraceElement[]):void
    }
    public static stringPlus(java.lang.String, java.lang.Object):java.lang.String {
        // registers=3, insnsUnits=16, instructions=7, tries=0
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public static throwAssert():void {
        // registers=1, insnsUnits=12, instructions=6, tries=0
        // type-ref: java.lang.AssertionError
        // type-ref: java.lang.AssertionError
        // invoke: java.lang.AssertionError.<init>():void
        // invoke: kotlin.jvm.internal.Intrinsics.sanitizeStackTrace(java.lang.Throwable):java.lang.Throwable
    }
    public static throwAssert(java.lang.String):void {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // type-ref: java.lang.AssertionError
        // type-ref: java.lang.AssertionError
        // invoke: java.lang.AssertionError.<init>(java.lang.Object):void
        // invoke: kotlin.jvm.internal.Intrinsics.sanitizeStackTrace(java.lang.Throwable):java.lang.Throwable
    }
    public static throwIllegalArgument():void {
        // registers=1, insnsUnits=12, instructions=6, tries=0
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // invoke: java.lang.IllegalArgumentException.<init>():void
        // invoke: kotlin.jvm.internal.Intrinsics.sanitizeStackTrace(java.lang.Throwable):java.lang.Throwable
    }
    public static throwIllegalArgument(java.lang.String):void {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.sanitizeStackTrace(java.lang.Throwable):java.lang.Throwable
    }
    public static throwIllegalState():void {
        // registers=1, insnsUnits=12, instructions=6, tries=0
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.IllegalStateException
        // invoke: java.lang.IllegalStateException.<init>():void
        // invoke: kotlin.jvm.internal.Intrinsics.sanitizeStackTrace(java.lang.Throwable):java.lang.Throwable
    }
    public static throwIllegalState(java.lang.String):void {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.IllegalStateException
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.sanitizeStackTrace(java.lang.Throwable):java.lang.Throwable
    }
    public static throwJavaNpe():void {
        // registers=1, insnsUnits=12, instructions=6, tries=0
        // type-ref: java.lang.NullPointerException
        // type-ref: java.lang.NullPointerException
        // invoke: java.lang.NullPointerException.<init>():void
        // invoke: kotlin.jvm.internal.Intrinsics.sanitizeStackTrace(java.lang.Throwable):java.lang.Throwable
    }
    public static throwJavaNpe(java.lang.String):void {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // type-ref: java.lang.NullPointerException
        // type-ref: java.lang.NullPointerException
        // invoke: java.lang.NullPointerException.<init>(java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.sanitizeStackTrace(java.lang.Throwable):java.lang.Throwable
    }
    public static throwNpe():void {
        // registers=1, insnsUnits=12, instructions=6, tries=0
        // type-ref: kotlin.KotlinNullPointerException
        // type-ref: kotlin.KotlinNullPointerException
        // invoke: kotlin.KotlinNullPointerException.<init>():void
        // invoke: kotlin.jvm.internal.Intrinsics.sanitizeStackTrace(java.lang.Throwable):java.lang.Throwable
    }
    public static throwNpe(java.lang.String):void {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // type-ref: kotlin.KotlinNullPointerException
        // type-ref: kotlin.KotlinNullPointerException
        // invoke: kotlin.KotlinNullPointerException.<init>(java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.sanitizeStackTrace(java.lang.Throwable):java.lang.Throwable
    }
    private static throwParameterIsNullIAE(java.lang.String):void {
        // registers=2, insnsUnits=16, instructions=8, tries=0
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // invoke: kotlin.jvm.internal.Intrinsics.createParameterIsNullExceptionMessage(java.lang.String):java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.sanitizeStackTrace(java.lang.Throwable):java.lang.Throwable
    }
    private static throwParameterIsNullNPE(java.lang.String):void {
        // registers=2, insnsUnits=16, instructions=8, tries=0
        // type-ref: java.lang.NullPointerException
        // type-ref: java.lang.NullPointerException
        // invoke: kotlin.jvm.internal.Intrinsics.createParameterIsNullExceptionMessage(java.lang.String):java.lang.String
        // invoke: java.lang.NullPointerException.<init>(java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.sanitizeStackTrace(java.lang.Throwable):java.lang.Throwable
    }
    public static throwUndefinedForReified():void {
        // registers=1, insnsUnits=6, instructions=3, tries=0
        // const-string: "This function has a reified type parameter and thus can only be inlined at compilation time, not called directly."
        // invoke: kotlin.jvm.internal.Intrinsics.throwUndefinedForReified(java.lang.String):void
    }
    public static throwUndefinedForReified(java.lang.String):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public static throwUninitializedProperty(java.lang.String):void {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // type-ref: kotlin.UninitializedPropertyAccessException
        // type-ref: kotlin.UninitializedPropertyAccessException
        // invoke: kotlin.UninitializedPropertyAccessException.<init>(java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.sanitizeStackTrace(java.lang.Throwable):java.lang.Throwable
    }
    public static throwUninitializedPropertyAccessException(java.lang.String):void {
        // registers=3, insnsUnits=26, instructions=11, tries=0
        // const-string: "lateinit property "
        // const-string: " has not been initialized"
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.throwUninitializedProperty(java.lang.String):void
    }
}
