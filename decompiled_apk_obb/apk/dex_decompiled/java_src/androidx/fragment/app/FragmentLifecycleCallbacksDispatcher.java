package androidx.fragment.app;
// SourceFile: FragmentLifecycleCallbacksDispatcher.java from classes.dex
class FragmentLifecycleCallbacksDispatcher {
    private final androidx.fragment.app.FragmentManager mFragmentManager;
    private final java.util.concurrent.CopyOnWriteArrayList mLifecycleCallbacks;

    <init>(androidx.fragment.app.FragmentManager):void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // type-ref: java.util.concurrent.CopyOnWriteArrayList
        // field-ref: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher->mLifecycleCallbacks:java.util.concurrent.CopyOnWriteArrayList
        // field-ref: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher->mFragmentManager:androidx.fragment.app.FragmentManager
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.CopyOnWriteArrayList.<init>():void
    }
    dispatchOnFragmentActivityCreated(androidx.fragment.app.Fragment, android.os.Bundle, boolean):void {
        // registers=7, insnsUnits=53, instructions=27, tries=0
        // type-ref: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher$FragmentLifecycleCallbacksHolder
        // field-ref: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher->mLifecycleCallbacks:java.util.concurrent.CopyOnWriteArrayList
        // field-ref: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher$FragmentLifecycleCallbacksHolder->mRecursive:boolean
        // field-ref: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher$FragmentLifecycleCallbacksHolder->mCallback:androidx.fragment.app.FragmentManager$FragmentLifecycleCallbacks
        // field-ref: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher->mFragmentManager:androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.FragmentManager.getParent():androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.Fragment.getParentFragmentManager():androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.FragmentManager.getLifecycleCallbacksDispatcher():androidx.fragment.app.FragmentLifecycleCallbacksDispatcher
        // invoke: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher.dispatchOnFragmentActivityCreated(androidx.fragment.app.Fragment, android.os.Bundle, boolean):void
        // invoke: java.util.concurrent.CopyOnWriteArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.fragment.app.FragmentManager$FragmentLifecycleCallbacks.onFragmentActivityCreated(androidx.fragment.app.FragmentManager, androidx.fragment.app.Fragment, android.os.Bundle):void
    }
    dispatchOnFragmentAttached(androidx.fragment.app.Fragment, boolean):void {
        // registers=7, insnsUnits=63, instructions=32, tries=0
        // type-ref: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher$FragmentLifecycleCallbacksHolder
        // field-ref: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher->mLifecycleCallbacks:java.util.concurrent.CopyOnWriteArrayList
        // field-ref: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher$FragmentLifecycleCallbacksHolder->mRecursive:boolean
        // field-ref: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher$FragmentLifecycleCallbacksHolder->mCallback:androidx.fragment.app.FragmentManager$FragmentLifecycleCallbacks
        // field-ref: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher->mFragmentManager:androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.FragmentManager.getHost():androidx.fragment.app.FragmentHostCallback
        // invoke: androidx.fragment.app.FragmentHostCallback.getContext():android.content.Context
        // invoke: androidx.fragment.app.FragmentManager.getParent():androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.Fragment.getParentFragmentManager():androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.FragmentManager.getLifecycleCallbacksDispatcher():androidx.fragment.app.FragmentLifecycleCallbacksDispatcher
        // invoke: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher.dispatchOnFragmentAttached(androidx.fragment.app.Fragment, boolean):void
        // invoke: java.util.concurrent.CopyOnWriteArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.fragment.app.FragmentManager$FragmentLifecycleCallbacks.onFragmentAttached(androidx.fragment.app.FragmentManager, androidx.fragment.app.Fragment, android.content.Context):void
    }
    dispatchOnFragmentCreated(androidx.fragment.app.Fragment, android.os.Bundle, boolean):void {
        // registers=7, insnsUnits=53, instructions=27, tries=0
        // type-ref: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher$FragmentLifecycleCallbacksHolder
        // field-ref: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher->mLifecycleCallbacks:java.util.concurrent.CopyOnWriteArrayList
        // field-ref: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher$FragmentLifecycleCallbacksHolder->mRecursive:boolean
        // field-ref: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher$FragmentLifecycleCallbacksHolder->mCallback:androidx.fragment.app.FragmentManager$FragmentLifecycleCallbacks
        // field-ref: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher->mFragmentManager:androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.FragmentManager.getParent():androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.Fragment.getParentFragmentManager():androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.FragmentManager.getLifecycleCallbacksDispatcher():androidx.fragment.app.FragmentLifecycleCallbacksDispatcher
        // invoke: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher.dispatchOnFragmentCreated(androidx.fragment.app.Fragment, android.os.Bundle, boolean):void
        // invoke: java.util.concurrent.CopyOnWriteArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.fragment.app.FragmentManager$FragmentLifecycleCallbacks.onFragmentCreated(androidx.fragment.app.FragmentManager, androidx.fragment.app.Fragment, android.os.Bundle):void
    }
    dispatchOnFragmentDestroyed(androidx.fragment.app.Fragment, boolean):void {
        // registers=6, insnsUnits=53, instructions=27, tries=0
        // type-ref: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher$FragmentLifecycleCallbacksHolder
        // field-ref: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher->mLifecycleCallbacks:java.util.concurrent.CopyOnWriteArrayList
        // field-ref: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher$FragmentLifecycleCallbacksHolder->mRecursive:boolean
        // field-ref: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher$FragmentLifecycleCallbacksHolder->mCallback:androidx.fragment.app.FragmentManager$FragmentLifecycleCallbacks
        // field-ref: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher->mFragmentManager:androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.FragmentManager.getParent():androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.Fragment.getParentFragmentManager():androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.FragmentManager.getLifecycleCallbacksDispatcher():androidx.fragment.app.FragmentLifecycleCallbacksDispatcher
        // invoke: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher.dispatchOnFragmentDestroyed(androidx.fragment.app.Fragment, boolean):void
        // invoke: java.util.concurrent.CopyOnWriteArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.fragment.app.FragmentManager$FragmentLifecycleCallbacks.onFragmentDestroyed(androidx.fragment.app.FragmentManager, androidx.fragment.app.Fragment):void
    }
    dispatchOnFragmentDetached(androidx.fragment.app.Fragment, boolean):void {
        // registers=6, insnsUnits=53, instructions=27, tries=0
        // type-ref: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher$FragmentLifecycleCallbacksHolder
        // field-ref: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher->mLifecycleCallbacks:java.util.concurrent.CopyOnWriteArrayList
        // field-ref: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher$FragmentLifecycleCallbacksHolder->mRecursive:boolean
        // field-ref: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher$FragmentLifecycleCallbacksHolder->mCallback:androidx.fragment.app.FragmentManager$FragmentLifecycleCallbacks
        // field-ref: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher->mFragmentManager:androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.FragmentManager.getParent():androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.Fragment.getParentFragmentManager():androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.FragmentManager.getLifecycleCallbacksDispatcher():androidx.fragment.app.FragmentLifecycleCallbacksDispatcher
        // invoke: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher.dispatchOnFragmentDetached(androidx.fragment.app.Fragment, boolean):void
        // invoke: java.util.concurrent.CopyOnWriteArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.fragment.app.FragmentManager$FragmentLifecycleCallbacks.onFragmentDetached(androidx.fragment.app.FragmentManager, androidx.fragment.app.Fragment):void
    }
    dispatchOnFragmentPaused(androidx.fragment.app.Fragment, boolean):void {
        // registers=6, insnsUnits=53, instructions=27, tries=0
        // type-ref: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher$FragmentLifecycleCallbacksHolder
        // field-ref: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher->mLifecycleCallbacks:java.util.concurrent.CopyOnWriteArrayList
        // field-ref: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher$FragmentLifecycleCallbacksHolder->mRecursive:boolean
        // field-ref: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher$FragmentLifecycleCallbacksHolder->mCallback:androidx.fragment.app.FragmentManager$FragmentLifecycleCallbacks
        // field-ref: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher->mFragmentManager:androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.FragmentManager.getParent():androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.Fragment.getParentFragmentManager():androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.FragmentManager.getLifecycleCallbacksDispatcher():androidx.fragment.app.FragmentLifecycleCallbacksDispatcher
        // invoke: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher.dispatchOnFragmentPaused(androidx.fragment.app.Fragment, boolean):void
        // invoke: java.util.concurrent.CopyOnWriteArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.fragment.app.FragmentManager$FragmentLifecycleCallbacks.onFragmentPaused(androidx.fragment.app.FragmentManager, androidx.fragment.app.Fragment):void
    }
    dispatchOnFragmentPreAttached(androidx.fragment.app.Fragment, boolean):void {
        // registers=7, insnsUnits=63, instructions=32, tries=0
        // type-ref: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher$FragmentLifecycleCallbacksHolder
        // field-ref: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher->mLifecycleCallbacks:java.util.concurrent.CopyOnWriteArrayList
        // field-ref: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher$FragmentLifecycleCallbacksHolder->mRecursive:boolean
        // field-ref: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher$FragmentLifecycleCallbacksHolder->mCallback:androidx.fragment.app.FragmentManager$FragmentLifecycleCallbacks
        // field-ref: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher->mFragmentManager:androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.FragmentManager.getHost():androidx.fragment.app.FragmentHostCallback
        // invoke: androidx.fragment.app.FragmentHostCallback.getContext():android.content.Context
        // invoke: androidx.fragment.app.FragmentManager.getParent():androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.Fragment.getParentFragmentManager():androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.FragmentManager.getLifecycleCallbacksDispatcher():androidx.fragment.app.FragmentLifecycleCallbacksDispatcher
        // invoke: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher.dispatchOnFragmentPreAttached(androidx.fragment.app.Fragment, boolean):void
        // invoke: java.util.concurrent.CopyOnWriteArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.fragment.app.FragmentManager$FragmentLifecycleCallbacks.onFragmentPreAttached(androidx.fragment.app.FragmentManager, androidx.fragment.app.Fragment, android.content.Context):void
    }
    dispatchOnFragmentPreCreated(androidx.fragment.app.Fragment, android.os.Bundle, boolean):void {
        // registers=7, insnsUnits=53, instructions=27, tries=0
        // type-ref: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher$FragmentLifecycleCallbacksHolder
        // field-ref: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher->mLifecycleCallbacks:java.util.concurrent.CopyOnWriteArrayList
        // field-ref: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher$FragmentLifecycleCallbacksHolder->mRecursive:boolean
        // field-ref: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher$FragmentLifecycleCallbacksHolder->mCallback:androidx.fragment.app.FragmentManager$FragmentLifecycleCallbacks
        // field-ref: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher->mFragmentManager:androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.FragmentManager.getParent():androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.Fragment.getParentFragmentManager():androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.FragmentManager.getLifecycleCallbacksDispatcher():androidx.fragment.app.FragmentLifecycleCallbacksDispatcher
        // invoke: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher.dispatchOnFragmentPreCreated(androidx.fragment.app.Fragment, android.os.Bundle, boolean):void
        // invoke: java.util.concurrent.CopyOnWriteArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.fragment.app.FragmentManager$FragmentLifecycleCallbacks.onFragmentPreCreated(androidx.fragment.app.FragmentManager, androidx.fragment.app.Fragment, android.os.Bundle):void
    }
    dispatchOnFragmentResumed(androidx.fragment.app.Fragment, boolean):void {
        // registers=6, insnsUnits=53, instructions=27, tries=0
        // type-ref: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher$FragmentLifecycleCallbacksHolder
        // field-ref: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher->mLifecycleCallbacks:java.util.concurrent.CopyOnWriteArrayList
        // field-ref: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher$FragmentLifecycleCallbacksHolder->mRecursive:boolean
        // field-ref: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher$FragmentLifecycleCallbacksHolder->mCallback:androidx.fragment.app.FragmentManager$FragmentLifecycleCallbacks
        // field-ref: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher->mFragmentManager:androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.FragmentManager.getParent():androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.Fragment.getParentFragmentManager():androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.FragmentManager.getLifecycleCallbacksDispatcher():androidx.fragment.app.FragmentLifecycleCallbacksDispatcher
        // invoke: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher.dispatchOnFragmentResumed(androidx.fragment.app.Fragment, boolean):void
        // invoke: java.util.concurrent.CopyOnWriteArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.fragment.app.FragmentManager$FragmentLifecycleCallbacks.onFragmentResumed(androidx.fragment.app.FragmentManager, androidx.fragment.app.Fragment):void
    }
    dispatchOnFragmentSaveInstanceState(androidx.fragment.app.Fragment, android.os.Bundle, boolean):void {
        // registers=7, insnsUnits=53, instructions=27, tries=0
        // type-ref: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher$FragmentLifecycleCallbacksHolder
        // field-ref: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher->mLifecycleCallbacks:java.util.concurrent.CopyOnWriteArrayList
        // field-ref: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher$FragmentLifecycleCallbacksHolder->mRecursive:boolean
        // field-ref: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher$FragmentLifecycleCallbacksHolder->mCallback:androidx.fragment.app.FragmentManager$FragmentLifecycleCallbacks
        // field-ref: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher->mFragmentManager:androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.FragmentManager.getParent():androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.Fragment.getParentFragmentManager():androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.FragmentManager.getLifecycleCallbacksDispatcher():androidx.fragment.app.FragmentLifecycleCallbacksDispatcher
        // invoke: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher.dispatchOnFragmentSaveInstanceState(androidx.fragment.app.Fragment, android.os.Bundle, boolean):void
        // invoke: java.util.concurrent.CopyOnWriteArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.fragment.app.FragmentManager$FragmentLifecycleCallbacks.onFragmentSaveInstanceState(androidx.fragment.app.FragmentManager, androidx.fragment.app.Fragment, android.os.Bundle):void
    }
    dispatchOnFragmentStarted(androidx.fragment.app.Fragment, boolean):void {
        // registers=6, insnsUnits=53, instructions=27, tries=0
        // type-ref: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher$FragmentLifecycleCallbacksHolder
        // field-ref: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher->mLifecycleCallbacks:java.util.concurrent.CopyOnWriteArrayList
        // field-ref: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher$FragmentLifecycleCallbacksHolder->mRecursive:boolean
        // field-ref: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher$FragmentLifecycleCallbacksHolder->mCallback:androidx.fragment.app.FragmentManager$FragmentLifecycleCallbacks
        // field-ref: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher->mFragmentManager:androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.FragmentManager.getParent():androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.Fragment.getParentFragmentManager():androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.FragmentManager.getLifecycleCallbacksDispatcher():androidx.fragment.app.FragmentLifecycleCallbacksDispatcher
        // invoke: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher.dispatchOnFragmentStarted(androidx.fragment.app.Fragment, boolean):void
        // invoke: java.util.concurrent.CopyOnWriteArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.fragment.app.FragmentManager$FragmentLifecycleCallbacks.onFragmentStarted(androidx.fragment.app.FragmentManager, androidx.fragment.app.Fragment):void
    }
    dispatchOnFragmentStopped(androidx.fragment.app.Fragment, boolean):void {
        // registers=6, insnsUnits=53, instructions=27, tries=0
        // type-ref: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher$FragmentLifecycleCallbacksHolder
        // field-ref: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher->mLifecycleCallbacks:java.util.concurrent.CopyOnWriteArrayList
        // field-ref: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher$FragmentLifecycleCallbacksHolder->mRecursive:boolean
        // field-ref: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher$FragmentLifecycleCallbacksHolder->mCallback:androidx.fragment.app.FragmentManager$FragmentLifecycleCallbacks
        // field-ref: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher->mFragmentManager:androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.FragmentManager.getParent():androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.Fragment.getParentFragmentManager():androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.FragmentManager.getLifecycleCallbacksDispatcher():androidx.fragment.app.FragmentLifecycleCallbacksDispatcher
        // invoke: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher.dispatchOnFragmentStopped(androidx.fragment.app.Fragment, boolean):void
        // invoke: java.util.concurrent.CopyOnWriteArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.fragment.app.FragmentManager$FragmentLifecycleCallbacks.onFragmentStopped(androidx.fragment.app.FragmentManager, androidx.fragment.app.Fragment):void
    }
    dispatchOnFragmentViewCreated(androidx.fragment.app.Fragment, android.view.View, android.os.Bundle, boolean):void {
        // registers=8, insnsUnits=53, instructions=27, tries=0
        // type-ref: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher$FragmentLifecycleCallbacksHolder
        // field-ref: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher->mLifecycleCallbacks:java.util.concurrent.CopyOnWriteArrayList
        // field-ref: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher$FragmentLifecycleCallbacksHolder->mRecursive:boolean
        // field-ref: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher$FragmentLifecycleCallbacksHolder->mCallback:androidx.fragment.app.FragmentManager$FragmentLifecycleCallbacks
        // field-ref: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher->mFragmentManager:androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.FragmentManager.getParent():androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.Fragment.getParentFragmentManager():androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.FragmentManager.getLifecycleCallbacksDispatcher():androidx.fragment.app.FragmentLifecycleCallbacksDispatcher
        // invoke: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher.dispatchOnFragmentViewCreated(androidx.fragment.app.Fragment, android.view.View, android.os.Bundle, boolean):void
        // invoke: java.util.concurrent.CopyOnWriteArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.fragment.app.FragmentManager$FragmentLifecycleCallbacks.onFragmentViewCreated(androidx.fragment.app.FragmentManager, androidx.fragment.app.Fragment, android.view.View, android.os.Bundle):void
    }
    dispatchOnFragmentViewDestroyed(androidx.fragment.app.Fragment, boolean):void {
        // registers=6, insnsUnits=53, instructions=27, tries=0
        // type-ref: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher$FragmentLifecycleCallbacksHolder
        // field-ref: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher->mLifecycleCallbacks:java.util.concurrent.CopyOnWriteArrayList
        // field-ref: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher$FragmentLifecycleCallbacksHolder->mRecursive:boolean
        // field-ref: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher$FragmentLifecycleCallbacksHolder->mCallback:androidx.fragment.app.FragmentManager$FragmentLifecycleCallbacks
        // field-ref: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher->mFragmentManager:androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.FragmentManager.getParent():androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.Fragment.getParentFragmentManager():androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.FragmentManager.getLifecycleCallbacksDispatcher():androidx.fragment.app.FragmentLifecycleCallbacksDispatcher
        // invoke: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher.dispatchOnFragmentViewDestroyed(androidx.fragment.app.Fragment, boolean):void
        // invoke: java.util.concurrent.CopyOnWriteArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.fragment.app.FragmentManager$FragmentLifecycleCallbacks.onFragmentViewDestroyed(androidx.fragment.app.FragmentManager, androidx.fragment.app.Fragment):void
    }
    public registerFragmentLifecycleCallbacks(androidx.fragment.app.FragmentManager$FragmentLifecycleCallbacks, boolean):void {
        // registers=5, insnsUnits=11, instructions=5, tries=0
        // type-ref: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher$FragmentLifecycleCallbacksHolder
        // field-ref: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher->mLifecycleCallbacks:java.util.concurrent.CopyOnWriteArrayList
        // invoke: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher$FragmentLifecycleCallbacksHolder.<init>(androidx.fragment.app.FragmentManager$FragmentLifecycleCallbacks, boolean):void
        // invoke: java.util.concurrent.CopyOnWriteArrayList.add(java.lang.Object):boolean
    }
    public unregisterFragmentLifecycleCallbacks(androidx.fragment.app.FragmentManager$FragmentLifecycleCallbacks):void {
        // registers=6, insnsUnits=40, instructions=25, tries=1
        // type-ref: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher$FragmentLifecycleCallbacksHolder
        // field-ref: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher->mLifecycleCallbacks:java.util.concurrent.CopyOnWriteArrayList
        // field-ref: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher->mLifecycleCallbacks:java.util.concurrent.CopyOnWriteArrayList
        // field-ref: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher->mLifecycleCallbacks:java.util.concurrent.CopyOnWriteArrayList
        // field-ref: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher$FragmentLifecycleCallbacksHolder->mCallback:androidx.fragment.app.FragmentManager$FragmentLifecycleCallbacks
        // field-ref: androidx.fragment.app.FragmentLifecycleCallbacksDispatcher->mLifecycleCallbacks:java.util.concurrent.CopyOnWriteArrayList
        // invoke: java.util.concurrent.CopyOnWriteArrayList.size():int
        // invoke: java.util.concurrent.CopyOnWriteArrayList.get(int):java.lang.Object
        // invoke: java.util.concurrent.CopyOnWriteArrayList.remove(int):java.lang.Object
    }
}
