package okhttp3.internal.platform;
// SourceFile: AndroidPlatform.java from classes2.dex
final class AndroidPlatform$CloseGuard {
    private final java.lang.reflect.Method getMethod;
    private final java.lang.reflect.Method openMethod;
    private final java.lang.reflect.Method warnIfOpenMethod;

    <init>(java.lang.reflect.Method, java.lang.reflect.Method, java.lang.reflect.Method):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: okhttp3.internal.platform.AndroidPlatform$CloseGuard->getMethod:java.lang.reflect.Method
        // field-ref: okhttp3.internal.platform.AndroidPlatform$CloseGuard->openMethod:java.lang.reflect.Method
        // field-ref: okhttp3.internal.platform.AndroidPlatform$CloseGuard->warnIfOpenMethod:java.lang.reflect.Method
        // invoke: java.lang.Object.<init>():void
    }
    static get():okhttp3.internal.platform.AndroidPlatform$CloseGuard {
        // registers=7, insnsUnits=48, instructions=28, tries=1
        // const-string: "dalvik.system.CloseGuard"
        // const-string: "get"
        // const-string: "open"
        // const-string: "warnIfOpen"
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.String
        // type-ref: java.lang.Class[]
        // type-ref: okhttp3.internal.platform.AndroidPlatform$CloseGuard
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: okhttp3.internal.platform.AndroidPlatform$CloseGuard.<init>(java.lang.reflect.Method, java.lang.reflect.Method, java.lang.reflect.Method):void
    }
    createAndOpen(java.lang.String):java.lang.Object {
        // registers=7, insnsUnits=24, instructions=14, tries=1
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: okhttp3.internal.platform.AndroidPlatform$CloseGuard->getMethod:java.lang.reflect.Method
        // field-ref: okhttp3.internal.platform.AndroidPlatform$CloseGuard->openMethod:java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
    }
    warnIfOpen(java.lang.Object):boolean {
        // registers=5, insnsUnits=12, instructions=7, tries=1
        // type-ref: java.lang.Object[]
        // field-ref: okhttp3.internal.platform.AndroidPlatform$CloseGuard->warnIfOpenMethod:java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
    }
}
