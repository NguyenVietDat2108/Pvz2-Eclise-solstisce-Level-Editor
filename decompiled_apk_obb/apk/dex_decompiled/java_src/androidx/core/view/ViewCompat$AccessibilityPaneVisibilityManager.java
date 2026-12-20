package androidx.core.view;
// SourceFile: ViewCompat.java from classes.dex
class ViewCompat$AccessibilityPaneVisibilityManager implements android.view.ViewTreeObserver$OnGlobalLayoutListener, android.view.View$OnAttachStateChangeListener {
    private java.util.WeakHashMap mPanesToVisible;

    <init>():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // type-ref: java.util.WeakHashMap
        // field-ref: androidx.core.view.ViewCompat$AccessibilityPaneVisibilityManager->mPanesToVisible:java.util.WeakHashMap
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.WeakHashMap.<init>():void
    }
    private checkPaneVisibility(android.view.View, boolean):void {
        // registers=4, insnsUnits=31, instructions=17, tries=0
        // field-ref: androidx.core.view.ViewCompat$AccessibilityPaneVisibilityManager->mPanesToVisible:java.util.WeakHashMap
        // invoke: android.view.View.getVisibility():int
        // invoke: androidx.core.view.ViewCompat.notifyViewAccessibilityStateChangedIfNeeded(android.view.View, int):void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.util.WeakHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    private registerForLayoutCallback(android.view.View):void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // invoke: android.view.View.getViewTreeObserver():android.view.ViewTreeObserver
        // invoke: android.view.ViewTreeObserver.addOnGlobalLayoutListener(android.view.ViewTreeObserver$OnGlobalLayoutListener):void
    }
    private unregisterForLayoutCallback(android.view.View):void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // invoke: android.view.View.getViewTreeObserver():android.view.ViewTreeObserver
        // invoke: android.view.ViewTreeObserver.removeOnGlobalLayoutListener(android.view.ViewTreeObserver$OnGlobalLayoutListener):void
    }
    addAccessibilityPane(android.view.View):void {
        // registers=4, insnsUnits=31, instructions=16, tries=0
        // field-ref: androidx.core.view.ViewCompat$AccessibilityPaneVisibilityManager->mPanesToVisible:java.util.WeakHashMap
        // invoke: android.view.View.getVisibility():int
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.util.WeakHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.view.View.addOnAttachStateChangeListener(android.view.View$OnAttachStateChangeListener):void
        // invoke: android.view.View.isAttachedToWindow():boolean
        // invoke: androidx.core.view.ViewCompat$AccessibilityPaneVisibilityManager.registerForLayoutCallback(android.view.View):void
    }
    public onGlobalLayout():void {
        // registers=4, insnsUnits=49, instructions=25, tries=0
        // type-ref: java.util.Map$Entry
        // type-ref: android.view.View
        // type-ref: java.lang.Boolean
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.ViewCompat$AccessibilityPaneVisibilityManager->mPanesToVisible:java.util.WeakHashMap
        // invoke: java.util.WeakHashMap.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: androidx.core.view.ViewCompat$AccessibilityPaneVisibilityManager.checkPaneVisibility(android.view.View, boolean):void
    }
    public onViewAttachedToWindow(android.view.View):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.core.view.ViewCompat$AccessibilityPaneVisibilityManager.registerForLayoutCallback(android.view.View):void
    }
    public onViewDetachedFromWindow(android.view.View):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    removeAccessibilityPane(android.view.View):void {
        // registers=3, insnsUnits=12, instructions=5, tries=0
        // field-ref: androidx.core.view.ViewCompat$AccessibilityPaneVisibilityManager->mPanesToVisible:java.util.WeakHashMap
        // invoke: java.util.WeakHashMap.remove(java.lang.Object):java.lang.Object
        // invoke: android.view.View.removeOnAttachStateChangeListener(android.view.View$OnAttachStateChangeListener):void
        // invoke: androidx.core.view.ViewCompat$AccessibilityPaneVisibilityManager.unregisterForLayoutCallback(android.view.View):void
    }
}
