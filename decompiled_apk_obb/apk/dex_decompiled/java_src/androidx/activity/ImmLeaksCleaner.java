package androidx.activity;
// SourceFile: ImmLeaksCleaner.java from classes.dex
final class ImmLeaksCleaner implements androidx.lifecycle.LifecycleEventObserver {
    private static final int INIT_FAILED;
    private static final int INIT_SUCCESS;
    private static final int NOT_INITIALIAZED;
    private static java.lang.reflect.Field sHField;
    private static java.lang.reflect.Field sNextServedViewField;
    private static int sReflectedFieldsInitialized;
    private static java.lang.reflect.Field sServedViewField;
    private android.app.Activity mActivity;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    <init>(android.app.Activity):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.activity.ImmLeaksCleaner->mActivity:android.app.Activity
        // invoke: java.lang.Object.<init>():void
    }
    private static initializeReflectiveFields():void {
        // registers=3, insnsUnits=46, instructions=23, tries=1
        // const-string: "mServedView"
        // const-string: "mNextServedView"
        // const-string: "mH"
        // type-ref: android.view.inputmethod.InputMethodManager
        // type-ref: android.view.inputmethod.InputMethodManager
        // type-ref: android.view.inputmethod.InputMethodManager
        // field-ref: androidx.activity.ImmLeaksCleaner->sReflectedFieldsInitialized:int
        // field-ref: androidx.activity.ImmLeaksCleaner->sServedViewField:java.lang.reflect.Field
        // field-ref: androidx.activity.ImmLeaksCleaner->sNextServedViewField:java.lang.reflect.Field
        // field-ref: androidx.activity.ImmLeaksCleaner->sHField:java.lang.reflect.Field
        // field-ref: androidx.activity.ImmLeaksCleaner->sReflectedFieldsInitialized:int
        // invoke: java.lang.Class.getDeclaredField(java.lang.String):java.lang.reflect.Field
        // invoke: java.lang.reflect.Field.setAccessible(boolean):void
        // invoke: java.lang.Class.getDeclaredField(java.lang.String):java.lang.reflect.Field
        // invoke: java.lang.reflect.Field.setAccessible(boolean):void
        // invoke: java.lang.Class.getDeclaredField(java.lang.String):java.lang.reflect.Field
        // invoke: java.lang.reflect.Field.setAccessible(boolean):void
    }
    public onStateChanged(androidx.lifecycle.LifecycleOwner, androidx.lifecycle.Lifecycle$Event):void {
        // registers=5, insnsUnits=79, instructions=49, tries=6
        // const-string: "input_method"
        // type-ref: android.view.inputmethod.InputMethodManager
        // type-ref: android.view.View
        // field-ref: androidx.lifecycle.Lifecycle$Event->ON_DESTROY:androidx.lifecycle.Lifecycle$Event
        // field-ref: androidx.activity.ImmLeaksCleaner->sReflectedFieldsInitialized:int
        // field-ref: androidx.activity.ImmLeaksCleaner->sReflectedFieldsInitialized:int
        // field-ref: androidx.activity.ImmLeaksCleaner->mActivity:android.app.Activity
        // field-ref: androidx.activity.ImmLeaksCleaner->sHField:java.lang.reflect.Field
        // field-ref: androidx.activity.ImmLeaksCleaner->sServedViewField:java.lang.reflect.Field
        // field-ref: androidx.activity.ImmLeaksCleaner->sNextServedViewField:java.lang.reflect.Field
        // invoke: androidx.activity.ImmLeaksCleaner.initializeReflectiveFields():void
        // invoke: android.app.Activity.getSystemService(java.lang.String):java.lang.Object
        // invoke: java.lang.reflect.Field.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.reflect.Field.get(java.lang.Object):java.lang.Object
        // invoke: android.view.View.isAttachedToWindow():boolean
        // invoke: java.lang.reflect.Field.set(java.lang.Object, java.lang.Object):void
        // invoke: android.view.inputmethod.InputMethodManager.isActive():boolean
    }
}
