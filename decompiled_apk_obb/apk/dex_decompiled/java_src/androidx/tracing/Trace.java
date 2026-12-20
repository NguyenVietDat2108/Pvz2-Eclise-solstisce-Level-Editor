package androidx.tracing;
// SourceFile: Trace.java from classes.dex
public final class Trace {
    static final java.lang.String TAG;
    private static java.lang.reflect.Method sAsyncTraceBeginMethod;
    private static java.lang.reflect.Method sAsyncTraceEndMethod;
    private static java.lang.reflect.Method sIsTagEnabledMethod;
    private static java.lang.reflect.Method sTraceCounterMethod;
    private static long sTraceTagApp;

    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static beginAsyncSection(java.lang.String, int):void {
        // registers=3, insnsUnits=12, instructions=6, tries=1
        // field-ref: androidx.tracing.Trace->sAsyncTraceBeginMethod:java.lang.reflect.Method
        // invoke: androidx.tracing.TraceApi29Impl.beginAsyncSection(java.lang.String, int):void
        // invoke: androidx.tracing.Trace.beginAsyncSectionFallback(java.lang.String, int):void
    }
    private static beginAsyncSectionFallback(java.lang.String, int):void {
        // registers=11, insnsUnits=68, instructions=37, tries=1
        // const-string: "asyncTraceBegin"
        // type-ref: android.os.Trace
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.String
        // type-ref: java.lang.Object[]
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.tracing.Trace->sAsyncTraceBeginMethod:java.lang.reflect.Method
        // field-ref: java.lang.Long->TYPE:java.lang.Class
        // field-ref: java.lang.Integer->TYPE:java.lang.Class
        // field-ref: androidx.tracing.Trace->sAsyncTraceBeginMethod:java.lang.reflect.Method
        // field-ref: androidx.tracing.Trace->sAsyncTraceBeginMethod:java.lang.reflect.Method
        // field-ref: androidx.tracing.Trace->sTraceTagApp:long
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: androidx.tracing.Trace.handleException(java.lang.String, java.lang.Exception):void
    }
    public static beginSection(java.lang.String):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.tracing.TraceApi18Impl.beginSection(java.lang.String):void
    }
    public static endAsyncSection(java.lang.String, int):void {
        // registers=3, insnsUnits=12, instructions=6, tries=1
        // field-ref: androidx.tracing.Trace->sAsyncTraceEndMethod:java.lang.reflect.Method
        // invoke: androidx.tracing.TraceApi29Impl.endAsyncSection(java.lang.String, int):void
        // invoke: androidx.tracing.Trace.endAsyncSectionFallback(java.lang.String, int):void
    }
    private static endAsyncSectionFallback(java.lang.String, int):void {
        // registers=11, insnsUnits=68, instructions=37, tries=1
        // const-string: "asyncTraceEnd"
        // type-ref: android.os.Trace
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.String
        // type-ref: java.lang.Object[]
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.tracing.Trace->sAsyncTraceEndMethod:java.lang.reflect.Method
        // field-ref: java.lang.Long->TYPE:java.lang.Class
        // field-ref: java.lang.Integer->TYPE:java.lang.Class
        // field-ref: androidx.tracing.Trace->sAsyncTraceEndMethod:java.lang.reflect.Method
        // field-ref: androidx.tracing.Trace->sAsyncTraceEndMethod:java.lang.reflect.Method
        // field-ref: androidx.tracing.Trace->sTraceTagApp:long
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: androidx.tracing.Trace.handleException(java.lang.String, java.lang.Exception):void
    }
    public static endSection():void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.tracing.TraceApi18Impl.endSection():void
    }
    private static handleException(java.lang.String, java.lang.Exception):void {
        // registers=4, insnsUnits=49, instructions=23, tries=0
        // const-string: "Unable to call "
        // const-string: " via reflection"
        // const-string: "Trace"
        // type-ref: java.lang.reflect.InvocationTargetException
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.Exception.getCause():java.lang.Throwable
        // invoke: java.lang.RuntimeException.<init>(java.lang.Throwable):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public static isEnabled():boolean {
        // registers=1, insnsUnits=14, instructions=8, tries=1
        // field-ref: androidx.tracing.Trace->sIsTagEnabledMethod:java.lang.reflect.Method
        // invoke: android.os.Trace.isEnabled():boolean
        // invoke: androidx.tracing.Trace.isEnabledFallback():boolean
    }
    private static isEnabledFallback():boolean {
        // registers=7, insnsUnits=71, instructions=38, tries=1
        // const-string: "isTagEnabled"
        // const-string: "TRACE_TAG_APP"
        // type-ref: android.os.Trace
        // type-ref: android.os.Trace
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Boolean
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.tracing.Trace->sIsTagEnabledMethod:java.lang.reflect.Method
        // field-ref: androidx.tracing.Trace->sTraceTagApp:long
        // field-ref: java.lang.Long->TYPE:java.lang.Class
        // field-ref: androidx.tracing.Trace->sIsTagEnabledMethod:java.lang.reflect.Method
        // field-ref: androidx.tracing.Trace->sIsTagEnabledMethod:java.lang.reflect.Method
        // field-ref: androidx.tracing.Trace->sTraceTagApp:long
        // invoke: java.lang.Class.getField(java.lang.String):java.lang.reflect.Field
        // invoke: java.lang.reflect.Field.getLong(java.lang.Object):long
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: androidx.tracing.Trace.handleException(java.lang.String, java.lang.Exception):void
    }
    public static setCounter(java.lang.String, int):void {
        // registers=3, insnsUnits=12, instructions=6, tries=1
        // field-ref: androidx.tracing.Trace->sTraceCounterMethod:java.lang.reflect.Method
        // invoke: androidx.tracing.TraceApi29Impl.setCounter(java.lang.String, int):void
        // invoke: androidx.tracing.Trace.setCounterFallback(java.lang.String, int):void
    }
    private static setCounterFallback(java.lang.String, int):void {
        // registers=11, insnsUnits=68, instructions=37, tries=1
        // const-string: "traceCounter"
        // type-ref: android.os.Trace
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.String
        // type-ref: java.lang.Object[]
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.tracing.Trace->sTraceCounterMethod:java.lang.reflect.Method
        // field-ref: java.lang.Long->TYPE:java.lang.Class
        // field-ref: java.lang.Integer->TYPE:java.lang.Class
        // field-ref: androidx.tracing.Trace->sTraceCounterMethod:java.lang.reflect.Method
        // field-ref: androidx.tracing.Trace->sTraceCounterMethod:java.lang.reflect.Method
        // field-ref: androidx.tracing.Trace->sTraceTagApp:long
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: androidx.tracing.Trace.handleException(java.lang.String, java.lang.Exception):void
    }
}
