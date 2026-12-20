package androidx.lifecycle;
// SourceFile: LiveData.java from classes.dex
abstract class LiveData$ObserverWrapper {
    boolean mActive;
    int mLastVersion;
    final androidx.lifecycle.Observer mObserver;
    final androidx.lifecycle.LiveData this$0;

    <init>(androidx.lifecycle.LiveData, androidx.lifecycle.Observer):void {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.lifecycle.LiveData$ObserverWrapper->this$0:androidx.lifecycle.LiveData
        // field-ref: androidx.lifecycle.LiveData$ObserverWrapper->mLastVersion:int
        // field-ref: androidx.lifecycle.LiveData$ObserverWrapper->mObserver:androidx.lifecycle.Observer
        // invoke: java.lang.Object.<init>():void
    }
    activeStateChanged(boolean):void {
        // registers=3, insnsUnits=27, instructions=15, tries=0
        // field-ref: androidx.lifecycle.LiveData$ObserverWrapper->mActive:boolean
        // field-ref: androidx.lifecycle.LiveData$ObserverWrapper->mActive:boolean
        // field-ref: androidx.lifecycle.LiveData$ObserverWrapper->this$0:androidx.lifecycle.LiveData
        // field-ref: androidx.lifecycle.LiveData$ObserverWrapper->mActive:boolean
        // field-ref: androidx.lifecycle.LiveData$ObserverWrapper->this$0:androidx.lifecycle.LiveData
        // invoke: androidx.lifecycle.LiveData.changeActiveCounter(int):void
        // invoke: androidx.lifecycle.LiveData.dispatchingValue(androidx.lifecycle.LiveData$ObserverWrapper):void
    }
    detachObserver():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    isAttachedTo(androidx.lifecycle.LifecycleOwner):boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    abstract shouldBeActive():boolean {
    }
}
