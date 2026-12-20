package androidx.core.app;
// SourceFile: BundleCompat.java from classes.dex
class BundleCompat$BundleCompatBaseImpl {
    private static final java.lang.String TAG;
    private static java.lang.reflect.Method sGetIBinderMethod;
    private static boolean sGetIBinderMethodFetched;
    private static java.lang.reflect.Method sPutIBinderMethod;
    private static boolean sPutIBinderMethodFetched;

    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static getBinder(android.os.Bundle, java.lang.String):android.os.IBinder {
        // registers=9, insnsUnits=65, instructions=37, tries=2
        // const-string: "BundleCompatBaseImpl"
        // const-string: "getIBinder"
        // const-string: "Failed to retrieve getIBinder method"
        // const-string: "Failed to invoke getIBinder via reflection"
        // type-ref: android.os.Bundle
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.String
        // type-ref: java.lang.Object[]
        // type-ref: android.os.IBinder
        // field-ref: androidx.core.app.BundleCompat$BundleCompatBaseImpl->sGetIBinderMethodFetched:boolean
        // field-ref: androidx.core.app.BundleCompat$BundleCompatBaseImpl->sGetIBinderMethod:java.lang.reflect.Method
        // field-ref: androidx.core.app.BundleCompat$BundleCompatBaseImpl->sGetIBinderMethodFetched:boolean
        // field-ref: androidx.core.app.BundleCompat$BundleCompatBaseImpl->sGetIBinderMethod:java.lang.reflect.Method
        // field-ref: androidx.core.app.BundleCompat$BundleCompatBaseImpl->sGetIBinderMethod:java.lang.reflect.Method
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.setAccessible(boolean):void
        // invoke: android.util.Log.i(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: android.util.Log.i(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public static putBinder(android.os.Bundle, java.lang.String, android.os.IBinder):void {
        // registers=11, insnsUnits=69, instructions=39, tries=2
        // const-string: "BundleCompatBaseImpl"
        // const-string: "putIBinder"
        // const-string: "Failed to retrieve putIBinder method"
        // const-string: "Failed to invoke putIBinder via reflection"
        // type-ref: android.os.Bundle
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.String
        // type-ref: android.os.IBinder
        // type-ref: java.lang.Object[]
        // field-ref: androidx.core.app.BundleCompat$BundleCompatBaseImpl->sPutIBinderMethodFetched:boolean
        // field-ref: androidx.core.app.BundleCompat$BundleCompatBaseImpl->sPutIBinderMethod:java.lang.reflect.Method
        // field-ref: androidx.core.app.BundleCompat$BundleCompatBaseImpl->sPutIBinderMethodFetched:boolean
        // field-ref: androidx.core.app.BundleCompat$BundleCompatBaseImpl->sPutIBinderMethod:java.lang.reflect.Method
        // field-ref: androidx.core.app.BundleCompat$BundleCompatBaseImpl->sPutIBinderMethod:java.lang.reflect.Method
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.setAccessible(boolean):void
        // invoke: android.util.Log.i(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: android.util.Log.i(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
}
