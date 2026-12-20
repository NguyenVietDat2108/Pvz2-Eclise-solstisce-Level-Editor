package okhttp3.internal.platform;
// SourceFile: OptionalMethod.java from classes2.dex
class OptionalMethod {
    private final java.lang.String methodName;
    private final java.lang.Class[] methodParams;
    private final java.lang.Class returnType;

    <init>(java.lang.Class, java.lang.String, java.lang.Class[]):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: okhttp3.internal.platform.OptionalMethod->returnType:java.lang.Class
        // field-ref: okhttp3.internal.platform.OptionalMethod->methodName:java.lang.String
        // field-ref: okhttp3.internal.platform.OptionalMethod->methodParams:java.lang.Class[]
        // invoke: java.lang.Object.<init>():void
    }
    private getMethod(java.lang.Class):java.lang.reflect.Method {
        // registers=5, insnsUnits=30, instructions=17, tries=0
        // field-ref: okhttp3.internal.platform.OptionalMethod->methodName:java.lang.String
        // field-ref: okhttp3.internal.platform.OptionalMethod->methodParams:java.lang.Class[]
        // field-ref: okhttp3.internal.platform.OptionalMethod->returnType:java.lang.Class
        // invoke: okhttp3.internal.platform.OptionalMethod.getPublicMethod(java.lang.Class, java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.getReturnType():java.lang.Class
        // invoke: java.lang.Class.isAssignableFrom(java.lang.Class):boolean
    }
    private static getPublicMethod(java.lang.Class, java.lang.String, java.lang.Class[]):java.lang.reflect.Method {
        // registers=4, insnsUnits=16, instructions=10, tries=2
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.getModifiers():int
    }
    public invoke(java.lang.Object, java.lang.Object[]):java.lang.Object {
        // registers=6, insnsUnits=75, instructions=34, tries=1
        // const-string: "Unexpectedly could not call: "
        // const-string: "Method "
        // const-string: " not supported for object "
        // type-ref: java.lang.AssertionError
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.AssertionError
        // type-ref: java.lang.StringBuilder
        // field-ref: okhttp3.internal.platform.OptionalMethod->methodName:java.lang.String
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: okhttp3.internal.platform.OptionalMethod.getMethod(java.lang.Class):java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.AssertionError.<init>(java.lang.Object):void
        // invoke: java.lang.AssertionError.initCause(java.lang.Throwable):java.lang.Throwable
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.AssertionError.<init>(java.lang.Object):void
    }
    public invokeOptional(java.lang.Object, java.lang.Object[]):java.lang.Object {
        // registers=5, insnsUnits=18, instructions=11, tries=1
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: okhttp3.internal.platform.OptionalMethod.getMethod(java.lang.Class):java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
    }
    public invokeOptionalWithoutCheckedException(java.lang.Object, java.lang.Object[]):java.lang.Object {
        // registers=4, insnsUnits=28, instructions=15, tries=1
        // const-string: "Unexpected exception"
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.AssertionError
        // invoke: okhttp3.internal.platform.OptionalMethod.invokeOptional(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: java.lang.reflect.InvocationTargetException.getTargetException():java.lang.Throwable
        // invoke: java.lang.AssertionError.<init>(java.lang.Object):void
        // invoke: java.lang.AssertionError.initCause(java.lang.Throwable):java.lang.Throwable
    }
    public invokeWithoutCheckedException(java.lang.Object, java.lang.Object[]):java.lang.Object {
        // registers=4, insnsUnits=28, instructions=15, tries=1
        // const-string: "Unexpected exception"
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.AssertionError
        // invoke: okhttp3.internal.platform.OptionalMethod.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: java.lang.reflect.InvocationTargetException.getTargetException():java.lang.Throwable
        // invoke: java.lang.AssertionError.<init>(java.lang.Object):void
        // invoke: java.lang.AssertionError.initCause(java.lang.Throwable):java.lang.Throwable
    }
    public isSupported(java.lang.Object):boolean {
        // registers=2, insnsUnits=14, instructions=9, tries=0
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: okhttp3.internal.platform.OptionalMethod.getMethod(java.lang.Class):java.lang.reflect.Method
    }
}
