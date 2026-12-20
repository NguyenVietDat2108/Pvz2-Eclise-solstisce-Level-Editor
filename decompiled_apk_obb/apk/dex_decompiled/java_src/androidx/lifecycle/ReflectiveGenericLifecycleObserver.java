package androidx.lifecycle;
// SourceFile: ReflectiveGenericLifecycleObserver.java from classes.dex
class ReflectiveGenericLifecycleObserver implements androidx.lifecycle.LifecycleEventObserver {
    private final androidx.lifecycle.ClassesInfoCache$CallbackInfo mInfo;
    private final java.lang.Object mWrapped;

    <init>(java.lang.Object):void {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // field-ref: androidx.lifecycle.ReflectiveGenericLifecycleObserver->mWrapped:java.lang.Object
        // field-ref: androidx.lifecycle.ClassesInfoCache->sInstance:androidx.lifecycle.ClassesInfoCache
        // field-ref: androidx.lifecycle.ReflectiveGenericLifecycleObserver->mInfo:androidx.lifecycle.ClassesInfoCache$CallbackInfo
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: androidx.lifecycle.ClassesInfoCache.getInfo(java.lang.Class):androidx.lifecycle.ClassesInfoCache$CallbackInfo
    }
    public onStateChanged(androidx.lifecycle.LifecycleOwner, androidx.lifecycle.Lifecycle$Event):void {
        // registers=5, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.lifecycle.ReflectiveGenericLifecycleObserver->mInfo:androidx.lifecycle.ClassesInfoCache$CallbackInfo
        // field-ref: androidx.lifecycle.ReflectiveGenericLifecycleObserver->mWrapped:java.lang.Object
        // invoke: androidx.lifecycle.ClassesInfoCache$CallbackInfo.invokeCallbacks(androidx.lifecycle.LifecycleOwner, androidx.lifecycle.Lifecycle$Event, java.lang.Object):void
    }
}
