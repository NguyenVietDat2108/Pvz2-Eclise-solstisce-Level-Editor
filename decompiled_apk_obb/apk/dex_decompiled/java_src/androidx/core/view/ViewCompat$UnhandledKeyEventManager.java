package androidx.core.view;
// SourceFile: ViewCompat.java from classes.dex
class ViewCompat$UnhandledKeyEventManager {
    private static final java.util.ArrayList sViewsWithListeners;
    private android.util.SparseArray mCapturedKeys;
    private java.lang.ref.WeakReference mLastDispatchedPreViewKeyEvent;
    private java.util.WeakHashMap mViewsContainingListeners;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: androidx.core.view.ViewCompat$UnhandledKeyEventManager->sViewsWithListeners:java.util.ArrayList
        // invoke: java.util.ArrayList.<init>():void
    }
    <init>():void {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.core.view.ViewCompat$UnhandledKeyEventManager->mViewsContainingListeners:java.util.WeakHashMap
        // field-ref: androidx.core.view.ViewCompat$UnhandledKeyEventManager->mCapturedKeys:android.util.SparseArray
        // field-ref: androidx.core.view.ViewCompat$UnhandledKeyEventManager->mLastDispatchedPreViewKeyEvent:java.lang.ref.WeakReference
        // invoke: java.lang.Object.<init>():void
    }
    static at(android.view.View):androidx.core.view.ViewCompat$UnhandledKeyEventManager {
        // registers=3, insnsUnits=21, instructions=10, tries=0
        // type-ref: androidx.core.view.ViewCompat$UnhandledKeyEventManager
        // type-ref: androidx.core.view.ViewCompat$UnhandledKeyEventManager
        // field-ref: androidx.core.R$id->tag_unhandled_key_event_manager:int
        // field-ref: androidx.core.R$id->tag_unhandled_key_event_manager:int
        // invoke: android.view.View.getTag(int):java.lang.Object
        // invoke: androidx.core.view.ViewCompat$UnhandledKeyEventManager.<init>():void
        // invoke: android.view.View.setTag(int, java.lang.Object):void
    }
    private dispatchInOrder(android.view.View, android.view.KeyEvent):android.view.View {
        // registers=7, insnsUnits=49, instructions=28, tries=0
        // type-ref: android.view.ViewGroup
        // type-ref: android.view.ViewGroup
        // field-ref: androidx.core.view.ViewCompat$UnhandledKeyEventManager->mViewsContainingListeners:java.util.WeakHashMap
        // invoke: java.util.WeakHashMap.containsKey(java.lang.Object):boolean
        // invoke: android.view.ViewGroup.getChildCount():int
        // invoke: android.view.ViewGroup.getChildAt(int):android.view.View
        // invoke: androidx.core.view.ViewCompat$UnhandledKeyEventManager.dispatchInOrder(android.view.View, android.view.KeyEvent):android.view.View
        // invoke: androidx.core.view.ViewCompat$UnhandledKeyEventManager.onUnhandledKeyEvent(android.view.View, android.view.KeyEvent):boolean
    }
    private getCapturedKeys():android.util.SparseArray {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // type-ref: android.util.SparseArray
        // field-ref: androidx.core.view.ViewCompat$UnhandledKeyEventManager->mCapturedKeys:android.util.SparseArray
        // field-ref: androidx.core.view.ViewCompat$UnhandledKeyEventManager->mCapturedKeys:android.util.SparseArray
        // field-ref: androidx.core.view.ViewCompat$UnhandledKeyEventManager->mCapturedKeys:android.util.SparseArray
        // invoke: android.util.SparseArray.<init>():void
    }
    private onUnhandledKeyEvent(android.view.View, android.view.KeyEvent):boolean {
        // registers=7, insnsUnits=36, instructions=21, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: androidx.core.view.ViewCompat$OnUnhandledKeyEventListenerCompat
        // field-ref: androidx.core.R$id->tag_unhandled_key_listeners:int
        // invoke: android.view.View.getTag(int):java.lang.Object
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.core.view.ViewCompat$OnUnhandledKeyEventListenerCompat.onUnhandledKeyEvent(android.view.View, android.view.KeyEvent):boolean
    }
    private recalcViewsWithUnhandled():void {
        // registers=7, insnsUnits=96, instructions=52, tries=1
        // type-ref: java.util.WeakHashMap
        // type-ref: java.lang.ref.WeakReference
        // type-ref: android.view.View
        // type-ref: android.view.View
        // type-ref: android.view.View
        // field-ref: androidx.core.view.ViewCompat$UnhandledKeyEventManager->mViewsContainingListeners:java.util.WeakHashMap
        // field-ref: androidx.core.view.ViewCompat$UnhandledKeyEventManager->sViewsWithListeners:java.util.ArrayList
        // field-ref: androidx.core.view.ViewCompat$UnhandledKeyEventManager->mViewsContainingListeners:java.util.WeakHashMap
        // field-ref: androidx.core.view.ViewCompat$UnhandledKeyEventManager->mViewsContainingListeners:java.util.WeakHashMap
        // field-ref: androidx.core.view.ViewCompat$UnhandledKeyEventManager->sViewsWithListeners:java.util.ArrayList
        // field-ref: androidx.core.view.ViewCompat$UnhandledKeyEventManager->mViewsContainingListeners:java.util.WeakHashMap
        // field-ref: java.lang.Boolean->TRUE:java.lang.Boolean
        // field-ref: androidx.core.view.ViewCompat$UnhandledKeyEventManager->mViewsContainingListeners:java.util.WeakHashMap
        // field-ref: java.lang.Boolean->TRUE:java.lang.Boolean
        // invoke: java.util.WeakHashMap.clear():void
        // invoke: java.util.ArrayList.isEmpty():boolean
        // invoke: java.util.WeakHashMap.<init>():void
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: java.util.ArrayList.remove(int):java.lang.Object
        // invoke: java.util.WeakHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.view.View.getParent():android.view.ViewParent
        // invoke: java.util.WeakHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.view.ViewParent.getParent():android.view.ViewParent
    }
    static registerListeningView(android.view.View):void {
        // registers=4, insnsUnits=44, instructions=26, tries=1
        // type-ref: java.lang.ref.WeakReference
        // type-ref: java.lang.ref.WeakReference
        // field-ref: androidx.core.view.ViewCompat$UnhandledKeyEventManager->sViewsWithListeners:java.util.ArrayList
        // field-ref: androidx.core.view.ViewCompat$UnhandledKeyEventManager->sViewsWithListeners:java.util.ArrayList
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    static unregisterListeningView(android.view.View):void {
        // registers=5, insnsUnits=39, instructions=25, tries=1
        // type-ref: java.lang.ref.WeakReference
        // field-ref: androidx.core.view.ViewCompat$UnhandledKeyEventManager->sViewsWithListeners:java.util.ArrayList
        // field-ref: androidx.core.view.ViewCompat$UnhandledKeyEventManager->sViewsWithListeners:java.util.ArrayList
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: java.util.ArrayList.remove(int):java.lang.Object
    }
    dispatch(android.view.View, android.view.KeyEvent):boolean {
        // registers=5, insnsUnits=49, instructions=25, tries=0
        // type-ref: java.lang.ref.WeakReference
        // invoke: android.view.KeyEvent.getAction():int
        // invoke: androidx.core.view.ViewCompat$UnhandledKeyEventManager.recalcViewsWithUnhandled():void
        // invoke: androidx.core.view.ViewCompat$UnhandledKeyEventManager.dispatchInOrder(android.view.View, android.view.KeyEvent):android.view.View
        // invoke: android.view.KeyEvent.getAction():int
        // invoke: android.view.KeyEvent.getKeyCode():int
        // invoke: android.view.KeyEvent.isModifierKey(int):boolean
        // invoke: androidx.core.view.ViewCompat$UnhandledKeyEventManager.getCapturedKeys():android.util.SparseArray
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
        // invoke: android.util.SparseArray.put(int, java.lang.Object):void
    }
    preDispatch(android.view.KeyEvent):boolean {
        // registers=7, insnsUnits=83, instructions=43, tries=0
        // type-ref: java.lang.ref.WeakReference
        // type-ref: java.lang.ref.WeakReference
        // type-ref: java.lang.ref.WeakReference
        // type-ref: android.view.View
        // field-ref: androidx.core.view.ViewCompat$UnhandledKeyEventManager->mLastDispatchedPreViewKeyEvent:java.lang.ref.WeakReference
        // field-ref: androidx.core.view.ViewCompat$UnhandledKeyEventManager->mLastDispatchedPreViewKeyEvent:java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
        // invoke: androidx.core.view.ViewCompat$UnhandledKeyEventManager.getCapturedKeys():android.util.SparseArray
        // invoke: android.view.KeyEvent.getAction():int
        // invoke: android.view.KeyEvent.getKeyCode():int
        // invoke: android.util.SparseArray.indexOfKey(int):int
        // invoke: android.util.SparseArray.valueAt(int):java.lang.Object
        // invoke: android.util.SparseArray.removeAt(int):void
        // invoke: android.view.KeyEvent.getKeyCode():int
        // invoke: android.util.SparseArray.get(int):java.lang.Object
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: androidx.core.view.ViewCompat.isAttachedToWindow(android.view.View):boolean
        // invoke: androidx.core.view.ViewCompat$UnhandledKeyEventManager.onUnhandledKeyEvent(android.view.View, android.view.KeyEvent):boolean
    }
}
