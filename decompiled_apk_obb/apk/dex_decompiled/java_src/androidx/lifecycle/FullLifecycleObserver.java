package androidx.lifecycle;
// SourceFile: FullLifecycleObserver.java from classes.dex
abstract interface FullLifecycleObserver implements androidx.lifecycle.LifecycleObserver {
    public abstract onCreate(androidx.lifecycle.LifecycleOwner):void {
    }
    public abstract onDestroy(androidx.lifecycle.LifecycleOwner):void {
    }
    public abstract onPause(androidx.lifecycle.LifecycleOwner):void {
    }
    public abstract onResume(androidx.lifecycle.LifecycleOwner):void {
    }
    public abstract onStart(androidx.lifecycle.LifecycleOwner):void {
    }
    public abstract onStop(androidx.lifecycle.LifecycleOwner):void {
    }
}
