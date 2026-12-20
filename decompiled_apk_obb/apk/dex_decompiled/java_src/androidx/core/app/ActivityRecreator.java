package androidx.core.app;
// SourceFile: ActivityRecreator.java from classes.dex
final class ActivityRecreator {
    private static final java.lang.String LOG_TAG;
    protected static final java.lang.Class activityThreadClass;
    private static final android.os.Handler mainHandler;
    protected static final java.lang.reflect.Field mainThreadField;
    protected static final java.lang.reflect.Method performStopActivity2ParamsMethod;
    protected static final java.lang.reflect.Method performStopActivity3ParamsMethod;
    protected static final java.lang.reflect.Method requestRelaunchActivityMethod;
    protected static final java.lang.reflect.Field tokenField;

    static <clinit>():void {
        // registers=2, insnsUnits=48, instructions=24, tries=0
        // type-ref: android.os.Handler
        // field-ref: androidx.core.app.ActivityRecreator->mainHandler:android.os.Handler
        // field-ref: androidx.core.app.ActivityRecreator->activityThreadClass:java.lang.Class
        // field-ref: androidx.core.app.ActivityRecreator->mainThreadField:java.lang.reflect.Field
        // field-ref: androidx.core.app.ActivityRecreator->tokenField:java.lang.reflect.Field
        // field-ref: androidx.core.app.ActivityRecreator->performStopActivity3ParamsMethod:java.lang.reflect.Method
        // field-ref: androidx.core.app.ActivityRecreator->performStopActivity2ParamsMethod:java.lang.reflect.Method
        // field-ref: androidx.core.app.ActivityRecreator->requestRelaunchActivityMethod:java.lang.reflect.Method
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper):void
        // invoke: androidx.core.app.ActivityRecreator.getActivityThreadClass():java.lang.Class
        // invoke: androidx.core.app.ActivityRecreator.getMainThreadField():java.lang.reflect.Field
        // invoke: androidx.core.app.ActivityRecreator.getTokenField():java.lang.reflect.Field
        // invoke: androidx.core.app.ActivityRecreator.getPerformStopActivity3Params(java.lang.Class):java.lang.reflect.Method
        // invoke: androidx.core.app.ActivityRecreator.getPerformStopActivity2Params(java.lang.Class):java.lang.reflect.Method
        // invoke: androidx.core.app.ActivityRecreator.getRequestRelaunchActivityMethod(java.lang.Class):java.lang.reflect.Method
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    private static getActivityThreadClass():java.lang.Class {
        // registers=1, insnsUnits=9, instructions=6, tries=1
        // const-string: "android.app.ActivityThread"
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
    }
    private static getMainThreadField():java.lang.reflect.Field {
        // registers=2, insnsUnits=15, instructions=9, tries=1
        // const-string: "mMainThread"
        // type-ref: android.app.Activity
        // invoke: java.lang.Class.getDeclaredField(java.lang.String):java.lang.reflect.Field
        // invoke: java.lang.reflect.Field.setAccessible(boolean):void
    }
    private static getPerformStopActivity2Params(java.lang.Class):java.lang.reflect.Method {
        // registers=6, insnsUnits=28, instructions=17, tries=1
        // const-string: "performStopActivity"
        // type-ref: java.lang.Class[]
        // type-ref: android.os.IBinder
        // field-ref: java.lang.Boolean->TYPE:java.lang.Class
        // invoke: java.lang.Class.getDeclaredMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.setAccessible(boolean):void
    }
    private static getPerformStopActivity3Params(java.lang.Class):java.lang.reflect.Method {
        // registers=7, insnsUnits=33, instructions=20, tries=1
        // const-string: "performStopActivity"
        // type-ref: java.lang.Class[]
        // type-ref: android.os.IBinder
        // type-ref: java.lang.String
        // field-ref: java.lang.Boolean->TYPE:java.lang.Class
        // invoke: java.lang.Class.getDeclaredMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.setAccessible(boolean):void
    }
    private static getRequestRelaunchActivityMethod(java.lang.Class):java.lang.reflect.Method {
        // registers=7, insnsUnits=71, instructions=41, tries=1
        // const-string: "requestRelaunchActivity"
        // type-ref: java.lang.Class[]
        // type-ref: android.os.IBinder
        // type-ref: java.util.List
        // type-ref: java.util.List
        // type-ref: android.content.res.Configuration
        // type-ref: android.content.res.Configuration
        // field-ref: java.lang.Integer->TYPE:java.lang.Class
        // field-ref: java.lang.Boolean->TYPE:java.lang.Class
        // field-ref: java.lang.Boolean->TYPE:java.lang.Class
        // field-ref: java.lang.Boolean->TYPE:java.lang.Class
        // invoke: androidx.core.app.ActivityRecreator.needsRelaunchCall():boolean
        // invoke: java.lang.Class.getDeclaredMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.setAccessible(boolean):void
    }
    private static getTokenField():java.lang.reflect.Field {
        // registers=2, insnsUnits=15, instructions=9, tries=1
        // const-string: "mToken"
        // type-ref: android.app.Activity
        // invoke: java.lang.Class.getDeclaredField(java.lang.String):java.lang.reflect.Field
        // invoke: java.lang.reflect.Field.setAccessible(boolean):void
    }
    private static needsRelaunchCall():boolean {
        // registers=2, insnsUnits=17, instructions=11, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
    }
    protected static queueOnStopIfNecessary(java.lang.Object, int, android.app.Activity):boolean {
        // registers=5, insnsUnits=44, instructions=24, tries=1
        // const-string: "ActivityRecreator"
        // const-string: "Exception while fetching field values"
        // type-ref: androidx.core.app.ActivityRecreator$3
        // field-ref: androidx.core.app.ActivityRecreator->tokenField:java.lang.reflect.Field
        // field-ref: androidx.core.app.ActivityRecreator->mainThreadField:java.lang.reflect.Field
        // field-ref: androidx.core.app.ActivityRecreator->mainHandler:android.os.Handler
        // invoke: java.lang.reflect.Field.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Object.hashCode():int
        // invoke: java.lang.reflect.Field.get(java.lang.Object):java.lang.Object
        // invoke: androidx.core.app.ActivityRecreator$3.<init>(java.lang.Object, java.lang.Object):void
        // invoke: android.os.Handler.postAtFrontOfQueue(java.lang.Runnable):boolean
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    static recreate(android.app.Activity):boolean {
        // registers=11, insnsUnits=156, instructions=82, tries=3
        // type-ref: androidx.core.app.ActivityRecreator$LifecycleCheckCallbacks
        // type-ref: androidx.core.app.ActivityRecreator$1
        // type-ref: java.lang.Object[]
        // type-ref: androidx.core.app.ActivityRecreator$2
        // type-ref: androidx.core.app.ActivityRecreator$2
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.app.ActivityRecreator->requestRelaunchActivityMethod:java.lang.reflect.Method
        // field-ref: androidx.core.app.ActivityRecreator->performStopActivity2ParamsMethod:java.lang.reflect.Method
        // field-ref: androidx.core.app.ActivityRecreator->performStopActivity3ParamsMethod:java.lang.reflect.Method
        // field-ref: androidx.core.app.ActivityRecreator->tokenField:java.lang.reflect.Field
        // field-ref: androidx.core.app.ActivityRecreator->mainThreadField:java.lang.reflect.Field
        // field-ref: androidx.core.app.ActivityRecreator->mainHandler:android.os.Handler
        // field-ref: androidx.core.app.ActivityRecreator->requestRelaunchActivityMethod:java.lang.reflect.Method
        // field-ref: androidx.core.app.ActivityRecreator->mainHandler:android.os.Handler
        // invoke: android.app.Activity.recreate():void
        // invoke: androidx.core.app.ActivityRecreator.needsRelaunchCall():boolean
        // invoke: java.lang.reflect.Field.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.reflect.Field.get(java.lang.Object):java.lang.Object
        // invoke: android.app.Activity.getApplication():android.app.Application
        // invoke: androidx.core.app.ActivityRecreator$LifecycleCheckCallbacks.<init>(android.app.Activity):void
        // invoke: android.app.Application.registerActivityLifecycleCallbacks(android.app.Application$ActivityLifecycleCallbacks):void
        // invoke: androidx.core.app.ActivityRecreator$1.<init>(androidx.core.app.ActivityRecreator$LifecycleCheckCallbacks, java.lang.Object):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
        // invoke: androidx.core.app.ActivityRecreator.needsRelaunchCall():boolean
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: android.app.Activity.recreate():void
        // invoke: androidx.core.app.ActivityRecreator$2.<init>(android.app.Application, androidx.core.app.ActivityRecreator$LifecycleCheckCallbacks):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
        // invoke: androidx.core.app.ActivityRecreator$2.<init>(android.app.Application, androidx.core.app.ActivityRecreator$LifecycleCheckCallbacks):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
}
