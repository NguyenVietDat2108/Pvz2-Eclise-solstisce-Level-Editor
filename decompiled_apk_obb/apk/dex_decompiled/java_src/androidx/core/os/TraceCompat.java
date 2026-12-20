package androidx.core.os;
// SourceFile: TraceCompat.java from classes.dex
public final class TraceCompat {
    private static final java.lang.String TAG;
    private static java.lang.reflect.Method sAsyncTraceBeginMethod;
    private static java.lang.reflect.Method sAsyncTraceEndMethod;
    private static java.lang.reflect.Method sIsTagEnabledMethod;
    private static java.lang.reflect.Method sTraceCounterMethod;
    private static long sTraceTagApp;

    static <clinit>():void {
        // registers=8, insnsUnits=129, instructions=68, tries=1
        // const-string: "TRACE_TAG_APP"
        // const-string: "isTagEnabled"
        // const-string: "asyncTraceBegin"
        // const-string: "asyncTraceEnd"
        // const-string: "traceCounter"
        // const-string: "TraceCompat"
        // const-string: "Unable to initialize via reflection."
        // type-ref: android.os.Trace
        // type-ref: android.os.Trace
        // type-ref: java.lang.Class[]
        // type-ref: android.os.Trace
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.String
        // type-ref: android.os.Trace
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.String
        // type-ref: android.os.Trace
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.String
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.os.TraceCompat->sTraceTagApp:long
        // field-ref: java.lang.Long->TYPE:java.lang.Class
        // field-ref: androidx.core.os.TraceCompat->sIsTagEnabledMethod:java.lang.reflect.Method
        // field-ref: java.lang.Long->TYPE:java.lang.Class
        // field-ref: java.lang.Integer->TYPE:java.lang.Class
        // field-ref: androidx.core.os.TraceCompat->sAsyncTraceBeginMethod:java.lang.reflect.Method
        // field-ref: java.lang.Long->TYPE:java.lang.Class
        // field-ref: java.lang.Integer->TYPE:java.lang.Class
        // field-ref: androidx.core.os.TraceCompat->sAsyncTraceEndMethod:java.lang.reflect.Method
        // field-ref: java.lang.Long->TYPE:java.lang.Class
        // field-ref: java.lang.Integer->TYPE:java.lang.Class
        // field-ref: androidx.core.os.TraceCompat->sTraceCounterMethod:java.lang.reflect.Method
        // invoke: java.lang.Class.getField(java.lang.String):java.lang.reflect.Field
        // invoke: java.lang.reflect.Field.getLong(java.lang.Object):long
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: android.util.Log.i(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static beginAsyncSection(java.lang.String, int):void {
        // registers=8, insnsUnits=53, instructions=29, tries=1
        // const-string: "TraceCompat"
        // const-string: "Unable to invoke asyncTraceBegin() via reflection."
        // type-ref: java.lang.Object[]
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.os.TraceCompat->sAsyncTraceBeginMethod:java.lang.reflect.Method
        // field-ref: androidx.core.os.TraceCompat->sTraceTagApp:long
        // invoke: android.os.Trace.beginAsyncSection(java.lang.String, int):void
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
    }
    public static beginSection(java.lang.String):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.os.Trace.beginSection(java.lang.String):void
    }
    public static endAsyncSection(java.lang.String, int):void {
        // registers=8, insnsUnits=53, instructions=29, tries=1
        // const-string: "TraceCompat"
        // const-string: "Unable to invoke endAsyncSection() via reflection."
        // type-ref: java.lang.Object[]
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.os.TraceCompat->sAsyncTraceEndMethod:java.lang.reflect.Method
        // field-ref: androidx.core.os.TraceCompat->sTraceTagApp:long
        // invoke: android.os.Trace.endAsyncSection(java.lang.String, int):void
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
    }
    public static endSection():void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.os.Trace.endSection():void
    }
    public static isEnabled():boolean {
        // registers=6, insnsUnits=51, instructions=28, tries=1
        // const-string: "TraceCompat"
        // const-string: "Unable to invoke isTagEnabled() via reflection."
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Boolean
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.os.TraceCompat->sIsTagEnabledMethod:java.lang.reflect.Method
        // field-ref: androidx.core.os.TraceCompat->sTraceTagApp:long
        // invoke: android.os.Trace.isEnabled():boolean
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
    }
    public static setCounter(java.lang.String, int):void {
        // registers=8, insnsUnits=54, instructions=30, tries=1
        // const-string: "TraceCompat"
        // const-string: "Unable to invoke traceCounter() via reflection."
        // type-ref: java.lang.Object[]
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.os.TraceCompat->sTraceCounterMethod:java.lang.reflect.Method
        // field-ref: androidx.core.os.TraceCompat->sTraceTagApp:long
        // invoke: android.os.Trace.setCounter(java.lang.String, long):void
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
    }
}
