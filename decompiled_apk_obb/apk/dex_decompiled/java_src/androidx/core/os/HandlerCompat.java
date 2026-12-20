package androidx.core.os;
// SourceFile: HandlerCompat.java from classes.dex
public final class HandlerCompat {
    private static final java.lang.String TAG;

    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static createAsync(android.os.Looper):android.os.Handler {
        // registers=8, insnsUnits=104, instructions=59, tries=1
        // const-string: "HandlerCompat"
        // const-string: "Unable to invoke Handler(Looper, Callback, boolean) constructor"
        // type-ref: android.os.Handler
        // type-ref: java.lang.Class[]
        // type-ref: android.os.Looper
        // type-ref: android.os.Handler$Callback
        // type-ref: java.lang.Object[]
        // type-ref: android.os.Handler
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.Error
        // type-ref: java.lang.Error
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.RuntimeException
        // type-ref: android.os.Handler
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: java.lang.Boolean->TYPE:java.lang.Class
        // invoke: androidx.core.os.HandlerCompat$Api28Impl.createAsync(android.os.Looper):android.os.Handler
        // invoke: java.lang.Class.getDeclaredConstructor(java.lang.Class[]):java.lang.reflect.Constructor
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.reflect.Constructor.newInstance(java.lang.Object[]):java.lang.Object
        // invoke: java.lang.reflect.InvocationTargetException.getCause():java.lang.Throwable
        // invoke: java.lang.RuntimeException.<init>(java.lang.Throwable):void
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: android.os.Handler.<init>(android.os.Looper):void
    }
    public static createAsync(android.os.Looper, android.os.Handler$Callback):android.os.Handler {
        // registers=9, insnsUnits=103, instructions=58, tries=1
        // const-string: "HandlerCompat"
        // const-string: "Unable to invoke Handler(Looper, Callback, boolean) constructor"
        // type-ref: android.os.Handler
        // type-ref: java.lang.Class[]
        // type-ref: android.os.Looper
        // type-ref: android.os.Handler$Callback
        // type-ref: java.lang.Object[]
        // type-ref: android.os.Handler
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.Error
        // type-ref: java.lang.Error
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.RuntimeException
        // type-ref: android.os.Handler
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: java.lang.Boolean->TYPE:java.lang.Class
        // invoke: androidx.core.os.HandlerCompat$Api28Impl.createAsync(android.os.Looper, android.os.Handler$Callback):android.os.Handler
        // invoke: java.lang.Class.getDeclaredConstructor(java.lang.Class[]):java.lang.reflect.Constructor
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.reflect.Constructor.newInstance(java.lang.Object[]):java.lang.Object
        // invoke: java.lang.reflect.InvocationTargetException.getCause():java.lang.Throwable
        // invoke: java.lang.RuntimeException.<init>(java.lang.Throwable):void
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: android.os.Handler.<init>(android.os.Looper, android.os.Handler$Callback):void
    }
    public static hasCallbacks(android.os.Handler, java.lang.Runnable):boolean {
        // registers=8, insnsUnits=88, instructions=51, tries=1
        // const-string: "hasCallbacks"
        // const-string: "Failed to call Handler.hasCallbacks(), but there is no safe failure mode for this method. Raising exception."
        // type-ref: android.os.Handler
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Runnable
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.Error
        // type-ref: java.lang.Error
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.UnsupportedOperationException
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.os.HandlerCompat$Api29Impl.hasCallbacks(android.os.Handler, java.lang.Runnable):boolean
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.lang.reflect.InvocationTargetException.getCause():java.lang.Throwable
        // invoke: java.lang.RuntimeException.<init>(java.lang.Throwable):void
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String, java.lang.Throwable):void
    }
    public static postDelayed(android.os.Handler, java.lang.Runnable, java.lang.Object, long):boolean {
        // registers=7, insnsUnits=22, instructions=12, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Message->obj:java.lang.Object
        // invoke: androidx.core.os.HandlerCompat$Api28Impl.postDelayed(android.os.Handler, java.lang.Runnable, java.lang.Object, long):boolean
        // invoke: android.os.Message.obtain(android.os.Handler, java.lang.Runnable):android.os.Message
        // invoke: android.os.Handler.sendMessageDelayed(android.os.Message, long):boolean
    }
}
