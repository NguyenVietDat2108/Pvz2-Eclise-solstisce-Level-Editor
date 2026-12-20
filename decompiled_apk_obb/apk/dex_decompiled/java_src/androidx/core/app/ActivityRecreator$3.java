package androidx.core.app;
// SourceFile: ActivityRecreator.java from classes.dex
class ActivityRecreator$3 implements java.lang.Runnable {
    final java.lang.Object val$activityThread;
    final java.lang.Object val$token;

    <init>(java.lang.Object, java.lang.Object):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.core.app.ActivityRecreator$3->val$activityThread:java.lang.Object
        // field-ref: androidx.core.app.ActivityRecreator$3->val$token:java.lang.Object
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=8, insnsUnits=91, instructions=50, tries=1
        // const-string: "AppCompat recreation"
        // const-string: "ActivityRecreator"
        // const-string: "Exception while invoking performStopActivity"
        // const-string: "Unable to stop"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.RuntimeException
        // field-ref: androidx.core.app.ActivityRecreator->performStopActivity3ParamsMethod:java.lang.reflect.Method
        // field-ref: androidx.core.app.ActivityRecreator->performStopActivity3ParamsMethod:java.lang.reflect.Method
        // field-ref: androidx.core.app.ActivityRecreator$3->val$activityThread:java.lang.Object
        // field-ref: androidx.core.app.ActivityRecreator$3->val$token:java.lang.Object
        // field-ref: androidx.core.app.ActivityRecreator->performStopActivity2ParamsMethod:java.lang.reflect.Method
        // field-ref: androidx.core.app.ActivityRecreator$3->val$activityThread:java.lang.Object
        // field-ref: androidx.core.app.ActivityRecreator$3->val$token:java.lang.Object
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.RuntimeException.getMessage():java.lang.String
        // invoke: java.lang.RuntimeException.getMessage():java.lang.String
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
    }
}
